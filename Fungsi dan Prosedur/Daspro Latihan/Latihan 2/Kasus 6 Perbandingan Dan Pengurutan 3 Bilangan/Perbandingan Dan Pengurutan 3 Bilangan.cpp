/*
JUDUL: Analisis dan Pengurutan 3 Bilangan (Fungsi dan Prosedur)
Program untuk menentukan bilangan terbesar dengan pohon keputusan serta
mengurutkan ketiga nilai dari besar ke kecil menggunakan fungsi dan prosedur.
Oleh : Muhammad Fajri Setyawan
NIM  : A11.2026.16638

KAMUS:
    a, b, c : integer
    status  : string

DEKLARASI FUNGSI / PROSEDUR:
    procedure tampilkanHeader()
    procedure inputTigaBilangan(output a, b, c : integer)
    function analisisTerbesar(a, b, c : integer) -> string
    procedure tukarNilai(input/output x, y : integer)
    procedure urutkanMenurun(input/output a, b, c : integer)
    procedure tampilkanUrutan(input a, b, c : integer)

DESKRIPSI:
    tampilkanHeader()
    inputTigaBilangan(a, b, c)
    output "\nData Terbaca: a = ", a, ", b = ", b, ", c = ", c, "\n\n"
    status <- analisisTerbesar(a, b, c)
    output "[ Status Analisis Nilai Terbesar ]\n", status, "\n"
    urutkanMenurun(a, b, c)
    tampilkanUrutan(a, b, c)
*/

// ============================================================
// PROGRAM       : ANALISIS DAN PENGURUTAN 3 BILANGAN
// TENTANG       : Menentukan bilangan terbesar dengan pohon keputusan
//                 serta mengurutkan ketiga nilai dari besar ke kecil.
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
    cout << "       KOMPARASI & PENGURUTAN TIGA BILANGAN         \n";
    cout << "====================================================\n";
    cout << "Oleh : Muhammad Fajri Setyawan (A11.2026.16638)\n";
    cout << "----------------------------------------------------\n";
}

void inputTigaBilangan(int& a, int& b, int& c) {
    cout << "Masukkan bilangan pertama (a): ";
    cin >> a;
    cout << "Masukkan bilangan kedua   (b): ";
    cin >> b;
    cout << "Masukkan bilangan ketiga  (c): ";
    cin >> c;
}

string analisisTerbesar(int a, int b, int c) {
    if (a > b) {
        if (a > c) {
            return "-> Bilangan a (" + to_string(a) + ") adalah yang terbesar.";
        } else if (a < c) {
            return "-> Bilangan c (" + to_string(c) + ") adalah yang terbesar.";
        } else {
            return "-> Bilangan a (" + to_string(a) + ") dan c (" + to_string(c) + ") sama-sama terbesar.";
        }
    } else if (a < b) {
        if (b > c) {
            return "-> Bilangan b (" + to_string(b) + ") adalah yang terbesar.";
        } else if (b < c) {
            return "-> Bilangan c (" + to_string(c) + ") adalah yang terbesar.";
        } else {
            return "-> Bilangan b (" + to_string(b) + ") dan c (" + to_string(c) + ") sama-sama terbesar.";
        }
    } else {
        if (a > c) {
            return "-> Bilangan a (" + to_string(a) + ") dan b (" + to_string(b) + ") sama-sama terbesar.";
        } else if (a < c) {
            return "-> Bilangan c (" + to_string(c) + ") adalah yang terbesar.";
        } else {
            return "-> Ketiga bilangan memiliki nilai sama persis (" + to_string(a) + ").";
        }
    }
}

void tukarNilai(int& x, int& y) {
    int temp = x;
    x = y;
    y = temp;
}

void urutkanMenurun(int& a, int& b, int& c) {
    if (a < b) tukarNilai(a, b);
    if (a < c) tukarNilai(a, c);
    if (b < c) tukarNilai(b, c);
}

void tampilkanUrutan(int a, int b, int c) {
    cout << "\n[ Urutan Menurun (Besar ke Kecil) ]\n";
    cout << "Hasil Penataan: " << a << " >= " << b << " >= " << c << "\n";
    cout << "====================================================\n";
}

// ============================================================
// DESKRIPSI
// ============================================================
int main()
{
    int a, b, c;

    tampilkanHeader();
    inputTigaBilangan(a, b, c);

    cout << "\nData Terbaca: a = " << a << ", b = " << b << ", c = " << c << "\n\n";
    cout << "[ Status Analisis Nilai Terbesar ]\n";
    cout << analisisTerbesar(a, b, c) << "\n";

    urutkanMenurun(a, b, c);
    tampilkanUrutan(a, b, c);

    return 0;
}
