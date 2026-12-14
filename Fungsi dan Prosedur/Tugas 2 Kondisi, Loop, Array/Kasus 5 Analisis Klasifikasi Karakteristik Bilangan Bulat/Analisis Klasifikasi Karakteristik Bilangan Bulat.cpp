/*
JUDUL:
  Program Analisis Klasifikasi Karakteristik Bilangan Bulat

KAMUS:
  bilangan : integer

DEKLARASI FUNGSI / PROSEDUR:
  procedure tampilkanHeader()
      // Menampilkan header dan identitas pembuat program.
  function tentukanTanda(input n : integer) -> string
      // Mengembalikan status tanda bilangan (Positif, Negatif, atau Netral).
  function tentukanParitas(input n : integer) -> string
      // Mengembalikan sifat paritas bilangan (Genap atau Ganjil).
  function tentukanKlasifikasi(input n : integer) -> string
      // Mengembalikan kombinasi tanda dan paritas bilangan.
  procedure tampilkanLaporan(input n : integer)
      // Menampilkan laporan lengkap hasil identifikasi bilangan beserta catatan.

DESKRIPSI:
  tampilkanHeader()
  input(bilangan)
  tampilkanLaporan(bilangan)
*/

// ============================================================
// PROGRAM       : KLASIFIKASI KARAKTERISTIK BILANGAN BULAT
// TENTANG       : Menentukan apakah bilangan bertanda positif/negatif,
//                 berparitas ganjil/genap, kombinasi keduanya,
//                 serta penanganan khusus untuk input angka NOL.
// OLEH          : Muhammad Fajri Setyawan
// NIM           : A11.2026.16638
// ============================================================

#include <iostream>
#include <string>

using namespace std;

// Prosedur menampilkan header program
void tampilkanHeader() {
    cout << "====================================================\n";
    cout << "       PROGRAM ANALISIS KARAKTERISTIK BILANGAN      \n";
    cout << "====================================================\n";
    cout << "Oleh       : Muhammad Fajri Setyawan\n";
    cout << "NIM        : A11.2026.16638\n";
    cout << "----------------------------------------------------\n\n";
}

// Fungsi menentukan tanda bilangan (Positif / Negatif / Netral)
string tentukanTanda(int n) {
    if (n == 0) {
        return "Netral (Bukan Positif maupun Negatif)";
    } else if (n > 0) {
        return "Positif";
    } else {
        return "Negatif";
    }
}

// Fungsi menentukan sifat paritas bilangan (Genap / Ganjil)
string tentukanParitas(int n) {
    if (n == 0) {
        return "Genap (Karena habis dibagi 2)";
    } else if (n % 2 == 0) {
        return "Genap";
    } else {
        return "Ganjil";
    }
}

// Fungsi menentukan klasifikasi gabungan bilangan
string tentukanKlasifikasi(int n) {
    if (n == 0) {
        return "Bilangan Nol";
    } else if (n > 0 && n % 2 == 0) {
        return "Positif Genap";
    } else if (n > 0 && n % 2 != 0) {
        return "Positif Ganjil";
    } else if (n < 0 && n % 2 == 0) {
        return "Negatif Genap";
    } else {
        return "Negatif Ganjil";
    }
}

// Prosedur menampilkan laporan hasil identifikasi bilangan
void tampilkanLaporan(int n) {
    cout << "\n====================================================\n";
    cout << "                  HASIL IDENTIFIKASI                \n";
    cout << "====================================================\n";
    cout << " Nilai Input         : " << n << "\n";
    cout << " Tanda Bilangan      : " << tentukanTanda(n) << "\n";
    cout << " Sifat Paritas       : " << tentukanParitas(n) << "\n";
    cout << " Klasifikasi Lengkap : " << tentukanKlasifikasi(n) << "\n";
    cout << "----------------------------------------------------\n";

    if (n == 0) {
        cout << "Catatan Khusus:\n";
        cout << "Angka 0 secara matematis merupakan bilangan genap\n";
        cout << "(0 = 2 x 0), namun bersifat netral (tidak bernilai\n";
        cout << "positif dan tidak bernilai negatif).\n";
        cout << "====================================================\n";
    } else {
        cout << "Status: Analisis karakteristik bilangan selesai dievaluasi.\n";
        cout << "====================================================\n";
    }
}

int main() {
    int bilangan;

    tampilkanHeader();
    cout << "Masukkan sembarang bilangan bulat : ";
    cin >> bilangan;

    tampilkanLaporan(bilangan);

    return 0;
}
