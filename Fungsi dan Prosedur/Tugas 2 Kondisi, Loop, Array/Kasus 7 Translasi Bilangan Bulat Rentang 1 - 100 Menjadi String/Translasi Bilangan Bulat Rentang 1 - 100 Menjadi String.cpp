/*
JUDUL:
  Program Translasi Bilangan Bulat Rentang 1 - 100 Menjadi String

KAMUS:
  angka      : integer
  kataSatuan : array[0..9] of string
  hasilKata  : string

DEKLARASI FUNGSI / PROSEDUR:
  procedure tampilkanHeader()
      // Menampilkan header dan identitas pembuat program.
  procedure inisialisasiKataSatuan(input/output kamusKata : array[0..9] of string)
      // Mengisi array kata dasar satuan 1 sampai 9.
  function translasiAngkaKeKata(input angka : integer, input kamusKata : array[0..9] of string) -> string
      // Mengonversi bilangan bulat 1-100 menjadi ejaan teks bahasa Indonesia.
  procedure tampilkanHasil(input angka : integer, input hasilKata : string)
      // Menampilkan angka input beserta hasil translasi kalimatnya.

DESKRIPSI:
  tampilkanHeader()
  inisialisasiKataSatuan(kataSatuan)
  input(angka)
  hasilKata <- translasiAngkaKeKata(angka, kataSatuan)
  tampilkanHasil(angka, hasilKata)
*/

// ============================================================
// PROGRAM       : KONVERSI ANGKA MENJADI KATA (1 - 100)
// TENTANG       : Mengubah inputan numerik bulat dari rentang 1
//                 hingga 100 menjadi ejaan kata teks bahasa Indonesia
//                 menggunakan logika IF, operasi DIV (/), dan MOD (%).
// OLEH          : Muhammad Fajri Setyawan
// NIM           : A11.2026.16638
// ============================================================

#include <iostream>
#include <string>

using namespace std;

// Prosedur menampilkan header program
void tampilkanHeader() {
    cout << "========================================================\n";
    cout << "       PROGRAM TRANSLASI ANGKA KE KATA (1 - 100)        \n";
    cout << "========================================================\n";
    cout << "Oleh       : Muhammad Fajri Setyawan\n";
    cout << "NIM        : A11.2026.16638\n";
    cout << "--------------------------------------------------------\n\n";
}

// Prosedur inisialisasi kamus satuan dasar (1 - 9)
void inisialisasiKataSatuan(string kataSatuan[]) {
    kataSatuan[0] = "";
    kataSatuan[1] = "satu";
    kataSatuan[2] = "dua";
    kataSatuan[3] = "tiga";
    kataSatuan[4] = "empat";
    kataSatuan[5] = "lima";
    kataSatuan[6] = "enam";
    kataSatuan[7] = "tujuh";
    kataSatuan[8] = "delapan";
    kataSatuan[9] = "sembilan";
}

// Fungsi translasi angka (1 - 100) menjadi teks bahasa Indonesia
string translasiAngkaKeKata(int angka, const string kataSatuan[]) {
    if (angka == 100) {
        return "seratus";
    } else if (angka < 10 && angka >= 1) {
        return kataSatuan[angka];
    } else if (angka == 10) {
        return "sepuluh";
    } else if (angka == 11) {
        return "sebelas";
    } else if (angka < 20 && angka >= 12) {
        int satuan = angka % 10;
        return kataSatuan[satuan] + " belas";
    } else if (angka >= 20 && angka < 100) {
        int puluhan = angka / 10;
        int satuan = angka % 10;

        if (satuan == 0) {
            return kataSatuan[puluhan] + " puluh";
        } else {
            return kataSatuan[puluhan] + " puluh " + kataSatuan[satuan];
        }
    } else {
        return "[Angka di luar jangkauan pengujian 1 sampai 100]";
    }
}

// Prosedur menampilkan hasil translasi
void tampilkanHasil(int angka, const string& hasilKata) {
    cout << "\n--------------------------------------------------------\n";
    cout << "Nilai Angka  : " << angka << "\n";
    cout << "Hasil Kalimat: \"" << hasilKata << "\"\n";
    cout << "========================================================\n";
}

int main() {
    string kataSatuan[10];
    int angka;

    tampilkanHeader();
    inisialisasiKataSatuan(kataSatuan);

    cout << "Masukkan bilangan bulat (1 - 100): ";
    cin >> angka;

    string hasilKata = translasiAngkaKeKata(angka, kataSatuan);
    tampilkanHasil(angka, hasilKata);

    return 0;
}
