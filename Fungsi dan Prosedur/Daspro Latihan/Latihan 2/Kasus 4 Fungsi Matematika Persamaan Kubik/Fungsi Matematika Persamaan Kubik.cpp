/*
JUDUL: Evaluasi Persamaan Kubik (y = a^3 + 7) (Fungsi dan Prosedur)
Program untuk menghitung nilai ordinat y berdasarkan fungsi pangkat tiga
dengan pustaka cmath pow(), menggunakan fungsi dan prosedur.
Oleh : Muhammad Fajri Setyawan
NIM  : A11.2026.16638

KAMUS:
    a : real
    y : real

DEKLARASI FUNGSI / PROSEDUR:
    procedure tampilkanHeader()
    function inputNilaiA() -> real
    function hitungPersamaanKubik(a : real) -> real
    procedure tampilkanHasil(input a, y : real)

DESKRIPSI:
    tampilkanHeader()
    a <- inputNilaiA()
    y <- hitungPersamaanKubik(a)
    tampilkanHasil(a, y)
*/

// ============================================================
// PROGRAM       : EVALUASI PERSAMAAN KUBIK (y = a^3 + 7)
// TENTANG       : Menghitung nilai ordinat y berdasarkan fungsi
//                 pangkat tiga dengan modul pustaka cmath pow().
// OLEH          : Muhammad Fajri Setyawan
// NIM           : A11.2026.16638
// ============================================================

#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

// ============================================================
// DEKLARASI FUNGSI / PROSEDUR
// ============================================================
void tampilkanHeader() {
    cout << "====================================================\n";
    cout << "        EVALUASI PERSAMAAN MATEMATIKA: y = a^3 + 7  \n";
    cout << "====================================================\n";
    cout << "Oleh : Muhammad Fajri Setyawan (A11.2026.16638)\n";
    cout << "----------------------------------------------------\n";
}

double inputNilaiA() {
    double a;
    cout << "Masukkan nilai parameter a : ";
    cin >> a;
    return a;
}

double hitungPersamaanKubik(double a) {
    return pow(a, 3.0) + 7.0;
}

void tampilkanHasil(double a, double y) {
    cout << fixed << setprecision(2);
    cout << "\n----------------------------------------------------\n";
    cout << "Nilai input a : " << a << "\n";
    cout << "Hasil nilai y : " << y << "\n";
    cout << "====================================================\n";
}

// ============================================================
// DESKRIPSI
// ============================================================
int main()
{
    double a, y;

    tampilkanHeader();
    a = inputNilaiA();
    y = hitungPersamaanKubik(a);
    tampilkanHasil(a, y);

    return 0;
}
