/*
JUDUL:
  Program Mencari Ukuran Sepatu Terbesar (5 Data)

KAMUS:
  type DataSepatu <
      pemilik : string
      merk    : string
      ukuran  : integer
  >
  koleksi    : array[0..4] of DataSepatu
  terbesar   : DataSepatu
  jumlahData : integer

DEKLARASI FUNGSI / PROSEDUR:
  procedure inisialisasiData(input/output data : array[0..4] of DataSepatu)
      // Mengisi 5 data sampel sepatu ke dalam array.
  procedure tampilkanHeader()
      // Menampilkan header dan identitas pembuat program.
  procedure tampilkanDaftar(input data : array[0..4] of DataSepatu, input n : integer)
      // Menampilkan seluruh daftar data sepatu anggota.
  function cariUkuranTerbesar(input data : array[0..4] of DataSepatu, input n : integer) -> DataSepatu
      // Mencari dan mengembalikan DataSepatu dengan ukuran paling besar.
  procedure tampilkanKesimpulan(input hasil : DataSepatu)
      // Menampilkan pemilik, merk, dan ukuran sepatu terbesar.

DESKRIPSI:
  jumlahData <- 5
  inisialisasiData(koleksi)
  tampilkanHeader()
  tampilkanDaftar(koleksi, jumlahData)
  terbesar <- cariUkuranTerbesar(koleksi, jumlahData)
  tampilkanKesimpulan(terbesar)
*/

// ============================================================
// PROGRAM       : MENCARI UKURAN SEPATU TERBESAR (5 DATA)
// TENTANG       : Menentukan nilai ukuran sepatu paling besar
//                 dari lima data anggota menggunakan logika IF.
// OLEH          : Muhammad Fajri Setyawan
// NIM           : A11.2026.16638
// ============================================================

#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

struct DataSepatu {
    string pemilik;
    string merk;
    int ukuran;
};

// Prosedur inisialisasi 5 data sampel sepatu
void inisialisasiData(DataSepatu data[]) {
    data[0] = {"Nadia", "Nike", 38};
    data[1] = {"Ira", "Adidas", 37};
    data[2] = {"Rania", "New Balance", 42};
    data[3] = {"Zulaeka", "Puma", 36};
    data[4] = {"Laksmiya", "Asics", 40};
}

// Prosedur menampilkan header program
void tampilkanHeader() {
    cout << "====================================================\n";
    cout << "       PENCARIAN UKURAN SEPATU TERBESAR (5 DATA)    \n";
    cout << "====================================================\n";
    cout << "Oleh       : Muhammad Fajri Setyawan\n";
    cout << "NIM        : A11.2026.16638\n";
    cout << "----------------------------------------------------\n\n";
}

// Prosedur menampilkan seluruh data sepatu
void tampilkanDaftar(const DataSepatu data[], int jumlahData) {
    cout << "Daftar Data Sepatu Anggota:\n";
    for (int i = 0; i < jumlahData; i++) {
        cout << "  " << (i + 1) << ". " << setw(9) << left << data[i].pemilik
             << " | Merk: " << setw(12) << left << data[i].merk
             << " | Ukuran: " << data[i].ukuran << "\n";
    }
    cout << "----------------------------------------------------\n";
}

// Fungsi mencari data sepatu dengan ukuran terbesar
DataSepatu cariUkuranTerbesar(const DataSepatu data[], int jumlahData) {
    DataSepatu terbesar = data[0];
    for (int i = 1; i < jumlahData; i++) {
        if (data[i].ukuran > terbesar.ukuran) {
            terbesar = data[i];
        }
    }
    return terbesar;
}

// Prosedur menampilkan hasil akhir pencarian
void tampilkanKesimpulan(const DataSepatu& terbesar) {
    cout << "\n[ KESIMPULAN HASIL ]\n";
    cout << "Ukuran Sepatu Terbesar : " << terbesar.ukuran << "\n";
    cout << "Pemilik Sepatu         : " << terbesar.pemilik << "\n";
    cout << "Merk Sepatu            : " << terbesar.merk << "\n";
    cout << "====================================================\n";
}

int main() {
    const int jumlahData = 5;
    DataSepatu koleksi[jumlahData];

    inisialisasiData(koleksi);
    tampilkanHeader();
    tampilkanDaftar(koleksi, jumlahData);

    DataSepatu terbesar = cariUkuranTerbesar(koleksi, jumlahData);
    tampilkanKesimpulan(terbesar);

    return 0;
}
