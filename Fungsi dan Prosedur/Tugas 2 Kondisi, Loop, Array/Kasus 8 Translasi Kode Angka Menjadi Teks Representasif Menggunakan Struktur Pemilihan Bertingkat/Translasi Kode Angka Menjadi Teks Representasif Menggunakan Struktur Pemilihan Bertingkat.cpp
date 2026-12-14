/*
JUDUL:
  Program Translasi Kode Angka Menjadi Teks Representatif (Switch-Case)

KAMUS:
  bilanganPilihan : integer
  teksKeluaran    : string

DEKLARASI FUNGSI / PROSEDUR:
  procedure tampilkanHeader()
      // Menampilkan header dan identitas pembuat program.
  function terjemahkanKode(input kode : integer) -> string
      // Mengonversi kode numerik 1-5 menjadi teks kata menggunakan switch-case.
  procedure tampilkanHasil(input kode : integer, input teks : string)
      // Menampilkan kode angka yang dimasukkan beserta teks representasinya.

DESKRIPSI:
  tampilkanHeader()
  input(bilanganPilihan)
  teksKeluaran <- terjemahkanKode(bilanganPilihan)
  tampilkanHasil(bilanganPilihan, teksKeluaran)
*/

// ============================================================
// PROGRAM       : SELEKSI KONDISI SWITCH-CASE
// TENTANG       : Mengonversi masukan kode numerik menjadi representasi
//                 teks kata menggunakan struktur kendali switch-case.
// OLEH          : Muhammad Fajri Setyawan
// NIM           : A11.2026.16638
// ============================================================

#include <iostream>
#include <string>

using namespace std;

// Prosedur menampilkan header program
void tampilkanHeader() {
    cout << "========================================================\n";
    cout << "          LATIHAN KONDISI PERCABANGAN SWITCH-CASE       \n";
    cout << "========================================================\n";
    cout << "Oleh       : Muhammad Fajri Setyawan\n";
    cout << "NIM        : A11.2026.16638\n";
    cout << "--------------------------------------------------------\n\n";
}

// Fungsi menerjemahkan kode angka menggunakan switch-case
string terjemahkanKode(int kode) {
    switch (kode) {
        case 1:
            return "satu";
        case 2:
            return "dua";
        case 3:
            return "tiga";
        case 4:
            return "empat";
        case 5:
            return "lima";
        default:
            return "lainnya (angka di luar rentang 1 - 5)";
    }
}

// Prosedur menampilkan hasil evaluasi translasi
void tampilkanHasil(int kode, const string& teks) {
    cout << "\n--------------------------------------------------------\n";
    cout << "Angka yang dimasukkan : " << kode << "\n";
    cout << "Teks representasi     : \"" << teks << "\"\n";
    cout << "========================================================\n";
}

int main() {
    int bilanganPilihan;

    tampilkanHeader();

    cout << "Masukkan kode angka (contoh: 1, 2, 3, ...): ";
    cin >> bilanganPilihan;

    string teksKeluaran = terjemahkanKode(bilanganPilihan);
    tampilkanHasil(bilanganPilihan, teksKeluaran);

    return 0;
}
