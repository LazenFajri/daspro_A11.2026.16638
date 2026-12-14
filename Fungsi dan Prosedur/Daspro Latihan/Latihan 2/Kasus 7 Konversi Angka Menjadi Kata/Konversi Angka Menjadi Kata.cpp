/*
JUDUL: Konversi Angka ke Teks Kata (1 - 100) (Fungsi dan Prosedur)
Program untuk menerjemahkan angka bilangan bulat 1 sampai 100 menjadi ejaan
kata Bahasa Indonesia yang baku menggunakan fungsi dan prosedur.
Oleh : Muhammad Fajri Setyawan
NIM  : A11.2026.16638

KAMUS:
    angka     : integer
    hasilKata : string

DEKLARASI FUNGSI / PROSEDUR:
    procedure tampilkanHeader()
    function inputAngka() -> integer
    function dapatkanNamaSatuan(s : integer) -> string
    function konversiAngkaKeKata(angka : integer) -> string
    procedure tampilkanHasil(input angka : integer; hasilKata : string)

DESKRIPSI:
    tampilkanHeader()
    angka <- inputAngka()
    hasilKata <- konversiAngkaKeKata(angka)
    tampilkanHasil(angka, hasilKata)
*/

// ============================================================
// PROGRAM       : KONVERSI ANGKA KE TEKS KATA (1 - 100)
// TENTANG       : Menerjemahkan angka bilangan bulat 1 sampai 100
//                 menjadi ejaan kata Bahasa Indonesia yang baku.
// OLEH          : Muhammad Fajri Setyawan
// NIM           : A11.2026.16638
// ============================================================

#include <iostream>
#include <string>

using namespace std;

// ============================================================
// DEKLARASI FUNGSI / PROSEDUR
// ============================================================
void tampilkanHeader() {
    cout << "====================================================\n";
    cout << "        KONVERSI ANGKA KE KATA (RENTANG 1-100)      \n";
    cout << "====================================================\n";
    cout << "Oleh : Muhammad Fajri Setyawan\n";
    cout << "NIM        : A11.2026.16638\n";
    cout << "----------------------------------------------------\n";
}

int inputAngka() {
    int angka;
    cout << "Masukkan bilangan bulat (1 - 100): ";
    cin >> angka;
    return angka;
}

string dapatkanNamaSatuan(int s) {
    if (s == 1) return "satu";
    if (s == 2) return "dua";
    if (s == 3) return "tiga";
    if (s == 4) return "empat";
    if (s == 5) return "lima";
    if (s == 6) return "enam";
    if (s == 7) return "tujuh";
    if (s == 8) return "delapan";
    if (s == 9) return "sembilan";
    return "";
}

string konversiAngkaKeKata(int angka) {
    int satuan, puluhan;

    if (angka == 100) {
        return "seratus";
    } else if (angka < 10 && angka >= 1) {
        return dapatkanNamaSatuan(angka);
    } else if (angka == 10) {
        return "sepuluh";
    } else if (angka == 11) {
        return "sebelas";
    } else if (angka < 20 && angka >= 12) {
        satuan = angka % 10;
        return dapatkanNamaSatuan(satuan) + " belas";
    } else if (angka >= 20 && angka <= 99) {
        puluhan = angka / 10;
        satuan  = angka % 10;
        if (satuan == 0) {
            return dapatkanNamaSatuan(puluhan) + " puluh";
        } else {
            return dapatkanNamaSatuan(puluhan) + " puluh " + dapatkanNamaSatuan(satuan);
        }
    } else {
        return "[Nilai tidak valid atau di luar batas 1 sampai 100]";
    }
}

void tampilkanHasil(int angka, const string& hasilKata) {
    cout << "\n----------------------------------------------------\n";
    cout << "Angka Masukan : " << angka << "\n";
    cout << "Ejaan Kata    : \"" << hasilKata << "\"\n";
    cout << "====================================================\n";
}

// ============================================================
// DESKRIPSI
// ============================================================
int main()
{
    int angka;
    string hasilKata;

    tampilkanHeader();
    angka = inputAngka();
    hasilKata = konversiAngkaKeKata(angka);
    tampilkanHasil(angka, hasilKata);

    return 0;
}
