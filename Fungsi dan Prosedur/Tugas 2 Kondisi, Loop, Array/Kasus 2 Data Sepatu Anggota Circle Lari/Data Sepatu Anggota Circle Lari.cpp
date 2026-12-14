/*
JUDUL:
  Program Data Sepatu Anggota Circle Lari

KAMUS:
  type ProfilSepatu <
      merk   : string
      nomor  : integer
      warna  : string
      ukuran : integer
      harga  : real
  >
  sepatu : array[0..4] of ProfilSepatu
  nama   : array[0..4] of string

DEKLARASI FUNGSI / PROSEDUR:
  procedure tampilkanHeader()
      // Menampilkan header dan identitas pengembang program.
  function inputSatuSepatu(input namaPemilik : string) -> ProfilSepatu
      // Membaca dan mengembalikan satu data ProfilSepatu milik anggota.
  procedure inputSemuaSepatu(input/output data : array[0..4] of ProfilSepatu, input daftarNama : array[0..4] of string, input jumlah : integer)
      // Mengisi array data sepatu menggunakan input interaktif.
  procedure tampilkanTabelSepatu(input data : array[0..4] of ProfilSepatu, input daftarNama : array[0..4] of string, input jumlah : integer)
      // Menampilkan seluruh data sepatu anggota dalam format tabel.

DESKRIPSI:
  tampilkanHeader()
  inputSemuaSepatu(sepatu, nama, 5)
  tampilkanTabelSepatu(sepatu, nama, 5)
*/

// ============================================================
// PROGRAM       : DATA SEPATU ANGGOTA CIRCLE LARI
// TENTANG       : Input dan penayangan data inventaris sepatu
//                 anggota kelompok lari menggunakan struktur data
//                 tipe bentukan (struct) yang dihimpun dalam array.
// OLEH          : Muhammad Fajri Setyawan
// NIM           : A11.2026.16638
// ============================================================

#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

// Definisi tipe data bentukan untuk merepresentasikan satu entitas sepatu
struct ProfilSepatu {
    string merk;     // Merk pabrikan sepatu
    int nomor;       // Kode seri / nomor model sepatu
    string warna;    // Kombinasi warna fisik sepatu
    int ukuran;      // Ukuran sol sepatu (standar EU)
    double harga;    // Nilai nominal pembelian (Rp)
};

// Prosedur menampilkan header program
void tampilkanHeader() {
    cout << "========================================================================\n";
    cout << "           SISTEM PENDATAAN SEPATU ANGGOTA CIRCLE LARI                  \n";
    cout << "                   PROGRAM STUDI TEKNIK INFORMATIKA                     \n";
    cout << "========================================================================\n";
    cout << "Pengembang : Muhammad Fajri Setyawan\n";
    cout << "NIM        : A11.2026.16638\n";
    cout << "------------------------------------------------------------------------\n\n";
}

// Fungsi membaca satu entitas ProfilSepatu dari pengguna
ProfilSepatu inputSatuSepatu(const string& namaPemilik) {
    ProfilSepatu item;
    cout << "\n[ Data Sepatu Milik: " << namaPemilik << " ]\n";

    cout << "  Merk Sepatu        : ";
    getline(cin, item.merk);

    cout << "  Nomor Seri Model   : ";
    cin >> item.nomor;
    cin.ignore(); // Membersihkan sisa karakter newline dari input buffer

    cout << "  Kombinasi Warna    : ";
    getline(cin, item.warna);

    cout << "  Ukuran Sepatu (EU) : ";
    cin >> item.ukuran;

    cout << "  Harga Beli (Rp)    : ";
    cin >> item.harga;
    cin.ignore(); // Menyiapkan buffer stream untuk getline berikutnya

    return item;
}

// Prosedur menginput seluruh data sepatu anggota
void inputSemuaSepatu(ProfilSepatu data[], const string daftarNama[], int jumlah) {
    cout << ">>> PENGISIAN DATA SEPATU ANGGOTA <<<\n";
    for (int i = 0; i < jumlah; i++) {
        data[i] = inputSatuSepatu(daftarNama[i]);
    }
}

// Prosedur menampilkan seluruh data sepatu dalam bentuk tabel
void tampilkanTabelSepatu(const ProfilSepatu data[], const string daftarNama[], int jumlah) {
    cout << fixed << setprecision(0);
    cout << "\n\n========================================================================================\n";
    cout << "                           TABEL DATA SEPATU ANGGOTA CIRCLE LARI                        \n";
    cout << "========================================================================================\n";

    cout << left
         << setw(5)  << "No"
         << setw(12) << "Nama"
         << setw(16) << "Merk"
         << setw(10) << "Seri"
         << setw(16) << "Warna"
         << setw(10) << "Ukuran"
         << right << setw(15) << "Harga (Rp)" << endl;
    cout << string(88, '-') << endl;

    for (int i = 0; i < jumlah; i++) {
        cout << left
             << setw(5)  << (i + 1)
             << setw(12) << daftarNama[i]
             << setw(16) << data[i].merk
             << setw(10) << data[i].nomor
             << setw(16) << data[i].warna
             << setw(10) << data[i].ukuran
             << right << setw(15) << data[i].harga << endl;
    }

    cout << "========================================================================================\n";
    cout << "Keterangan: Seluruh rekaman data berhasil disimpan dalam bentuk array tipe bentukan.\n";
    cout << "========================================================================================\n";
}

int main() {
    const int JUMLAH_DATA = 5;
    ProfilSepatu sepatu[JUMLAH_DATA];
    string nama[JUMLAH_DATA] = {"Nadia", "Ira", "Rania", "Zulaeka", "Laksmiya"};

    tampilkanHeader();
    inputSemuaSepatu(sepatu, nama, JUMLAH_DATA);
    tampilkanTabelSepatu(sepatu, nama, JUMLAH_DATA);

    return 0;
}
