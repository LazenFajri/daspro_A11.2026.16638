/*
JUDUL:
  Program Komparasi dan Pengurutan Harga Sepatu

KAMUS:
  type SepatuLari <
      namaPemilik : string
      merk        : string
      nomor       : integer
      warna       : string
      ukuran      : integer
      harga       : real
  >
  sepatu : array[0..4] of SepatuLari

DEKLARASI FUNGSI / PROSEDUR:
  procedure inisialisasiData(input/output data : array[0..4] of SepatuLari)
      // Mengisi array data sepatu anggota circle lari.
  procedure tampilkanHeader()
      // Menampilkan judul dan identitas pembuat program.
  procedure tampilkanDaftarSepatu(input data : array[0..4] of SepatuLari, input n : integer)
      // Menampilkan seluruh isi data sepatu anggota.
  function bandingkanHarga(input s1, s2 : SepatuLari) -> string
      // Mengembalikan kalimat kesimpulan perbandingan harga s1 dan s2.
  procedure tukarSepatu(input/output s1, s2 : SepatuLari)
      // Menukar isi dua buah struct SepatuLari.
  procedure urutkanTigaSepatu(input/output data : array[0..4] of SepatuLari, input a, b, c : integer)
      // Mengurutkan tiga elemen data sepatu berdasarkan harga dari termurah ke termahal.
  procedure tampilkanHasilPerbandingan(input s1, s2 : SepatuLari)
      // Menampilkan perbandingan harga dua sepatu beserta kesimpulannya.
  procedure tampilkanHasilUrutan(input data : array[0..4] of SepatuLari, input a, b, c : integer)
      // Menampilkan hasil pengurutan tiga sepatu dari termurah ke termahal.

DESKRIPSI:
  inisialisasiData(sepatu)
  tampilkanHeader()
  tampilkanDaftarSepatu(sepatu, 5)
  tampilkanHasilPerbandingan(sepatu[0], sepatu[3])
  urutkanTigaSepatu(sepatu, 0, 1, 2)
  tampilkanHasilUrutan(sepatu, 0, 1, 2)
*/

// ============================================================
// PROGRAM       : KOMPARASI DAN PENGURUTAN HARGA SEPATU
// TENTANG       : Mengelola data sepatu anggota circle lari,
//                 membandingkan harga dua entitas, serta
//                 mengurutkan 3 data menggunakan seleksi kondisi IF.
// OLEH          : Muhammad Fajri Setyawan
// NIM           : A11.2026.16638
// ============================================================

#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

struct SepatuLari {
    string namaPemilik;
    string merk;
    int nomor;
    string warna;
    int ukuran;
    double harga;
};

// Prosedur inisialisasi basis data 5 anggota circle lari
void inisialisasiData(SepatuLari data[]) {
    data[0] = {"Nadia", "Nike", 101, "Pink White", 38, 1200000};
    data[1] = {"Ira", "Adidas", 102, "Black Purple", 37, 1100000};
    data[2] = {"Rania", "New Balance", 103, "Blue", 39, 1350000};
    data[3] = {"Zulaeka", "Puma", 104, "Mint", 36, 1000000};
    data[4] = {"Laksmiya", "Asics", 105, "Black Orange", 38, 1250000};
}

// Prosedur menampilkan header program
void tampilkanHeader() {
    cout << "========================================================================\n";
    cout << "          DATA SEPATU ANGGOTA CIRCLE LARI (STRUCT + ARRAY + IF)         \n";
    cout << "========================================================================\n";
    cout << "Programmer : Muhammad Fajri Setyawan\n";
    cout << "NIM        : A11.2026.16638\n";
    cout << "------------------------------------------------------------------------\n\n";
}

// Prosedur menampilkan seluruh data master anggota
void tampilkanDaftarSepatu(const SepatuLari data[], int jumlah) {
    cout << "------------------------------------------------------------------------\n";
    cout << " DAFTAR LENGKAP SEPATU ANGGOTA\n";
    cout << "------------------------------------------------------------------------\n";
    for (int i = 0; i < jumlah; i++) {
        cout << " [" << i << "] Pemilik: " << setw(9) << left << data[i].namaPemilik
             << " | Merk: " << setw(12) << left << data[i].merk
             << " | Seri: " << data[i].nomor
             << " | Warna: " << setw(13) << left << data[i].warna
             << " | Ukuran: " << data[i].ukuran
             << " | Harga: Rp " << data[i].harga << "\n";
    }
    cout << "------------------------------------------------------------------------\n\n";
}

// Fungsi membandingkan harga dua sepatu dan mengembalikan kesimpulan
string bandingkanHarga(const SepatuLari& s1, const SepatuLari& s2) {
    if (s1.harga > s2.harga) {
        return "Sepatu milik " + s1.namaPemilik + " lebih mahal dibandingkan sepatu milik " + s2.namaPemilik + ".";
    } else {
        return "Sepatu milik " + s2.namaPemilik + " lebih mahal atau sama dengan sepatu milik " + s1.namaPemilik + ".";
    }
}

// Prosedur menukar dua data sepatu
void tukarSepatu(SepatuLari& s1, SepatuLari& s2) {
    SepatuLari temp = s1;
    s1 = s2;
    s2 = temp;
}

// Prosedur mengurutkan tiga sepatu berdasarkan harga (terkecil ke terbesar)
void urutkanTigaSepatu(SepatuLari data[], int a, int b, int c) {
    // Seleksi 1: Bandingkan dan tukar jika posisi 'a' lebih mahal dari 'b'
    if (data[a].harga > data[b].harga) {
        tukarSepatu(data[a], data[b]);
    }
    // Seleksi 2: Bandingkan dan tukar jika posisi 'a' lebih mahal dari 'c'
    if (data[a].harga > data[c].harga) {
        tukarSepatu(data[a], data[c]);
    }
    // Seleksi 3: Bandingkan dan tukar jika posisi 'b' lebih mahal dari 'c'
    if (data[b].harga > data[c].harga) {
        tukarSepatu(data[b], data[c]);
    }
}

// Prosedur menampilkan hasil perbandingan dua sepatu
void tampilkanHasilPerbandingan(const SepatuLari& s1, const SepatuLari& s2) {
    cout << "========================================================================\n";
    cout << " KASUS A : PERBANDINGAN 2 SEPATU (NADIA VS ZULAEKA)\n";
    cout << "========================================================================\n";
    cout << " Sepatu Nadia   : " << s1.merk << " (Rp " << s1.harga << ")\n";
    cout << " Sepatu Zulaeka : " << s2.merk << " (Rp " << s2.harga << ")\n";
    cout << " Kesimpulan     : " << bandingkanHarga(s1, s2) << "\n";
    cout << "------------------------------------------------------------------------\n\n";
}

// Prosedur menampilkan urutan hasil sorting tiga sepatu
void tampilkanHasilUrutan(const SepatuLari data[], int a, int b, int c) {
    cout << "========================================================================\n";
    cout << " KASUS B : URUTKAN 3 SEPATU DARI TERMURAH (NADIA, IRA, RANIA)\n";
    cout << "========================================================================\n";
    cout << "Hasil Pengurutan Harga (Terkecil ke Terbesar):\n";
    cout << " 1. " << setw(7) << left << data[a].namaPemilik
         << " (" << setw(11) << left << data[a].merk << ") - Rp " << data[a].harga << "\n";
    cout << " 2. " << setw(7) << left << data[b].namaPemilik
         << " (" << setw(11) << left << data[b].merk << ") - Rp " << data[b].harga << "\n";
    cout << " 3. " << setw(7) << left << data[c].namaPemilik
         << " (" << setw(11) << left << data[c].merk << ") - Rp " << data[c].harga << "\n";
    cout << "========================================================================\n";
}

int main() {
    SepatuLari sepatu[5];
    const int JUMLAH_DATA = 5;
    int a = 0, b = 1, c = 2;

    cout << fixed << setprecision(0);

    inisialisasiData(sepatu);
    tampilkanHeader();
    tampilkanDaftarSepatu(sepatu, JUMLAH_DATA);
    tampilkanHasilPerbandingan(sepatu[0], sepatu[3]);
    urutkanTigaSepatu(sepatu, a, b, c);
    tampilkanHasilUrutan(sepatu, a, b, c);

    return 0;
}
