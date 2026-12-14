/*
====================================================================
JUDUL
    Kalkulator Penjumlahan dan Rata-Rata 4 Bilangan (Fungsi & Prosedur)

KAMUS
    w, x, y, z : real
    pilihan    : integer

DEKLARASI FUNGSI / PROSEDUR
    fungsi hitungJumlah(input w, x, y, z : real) -> real
        Mengembalikan hasil penjumlahan dari 4 bilangan (w + x + y + z).

    fungsi hitungRataRata(input w, x, y, z : real) -> real
        Mengembalikan hasil perhitungan sesuai rumus pada program asli
        (w + x + y + z / 4).

    prosedur tampilkanMenu()
        Menampilkan pilihan operasi hitung (1. Jumlah, 2. Rata - rata).

    prosedur prosesPilihan(input pilihan : integer, input w, x, y, z : real)
        Mengevaluasi pilihan pengguna dan menampilkan hasil perhitungan.

DESKRIPSI
    output("Kalkulator Penjumlahan dan Rata - rata")
    input(w, x, y, z)
    tampilkanMenu()
    input(pilihan)
    prosesPilihan(pilihan, w, x, y, z)
====================================================================
*/

#include <iostream>

using namespace std;

// ============================================================
// FUNGSI & PROSEDUR
// ============================================================

// Fungsi untuk menghitung penjumlahan 4 bilangan
double hitungJumlah(double w, double x, double y, double z) {
    return w + x + y + z;
}

// Fungsi untuk menghitung rata-rata (mengikuti rumus asli kode sumber)
double hitungRataRata(double w, double x, double y, double z) {
    return w + x + y + z / 4;
}

// Prosedur untuk menampilkan menu pilihan
void tampilkanMenu() {
    cout << "\nMau menghitung apa?\n";
    cout << "1. Jumlah \n2. Rata - rata \n";
    cout << "Masukan : ";
}

// Prosedur untuk memproses pilihan pengguna dan menampilkan hasil
void prosesPilihan(int pilihan, double w, double x, double y, double z) {
    if (pilihan == 1) {
        double hitungJ = hitungJumlah(w, x, y, z);
        cout << "Penjumlahan dari 4 bilangan : ";
        cout << hitungJ;
    } else if (pilihan == 2) {
        double hitungR = hitungRataRata(w, x, y, z);
        cout << "Rata - rata dari 4 bilangan : ";
        cout << hitungR;
    } else {
        cout << "\ninput tidak dikenal\n";
    }
}

// ============================================================
// PROGRAM UTAMA
// ============================================================
int main() {
    double w, x, y, z;
    int pilihan;

    cout << "Kalkulator Penjumlahan dan Rata - rata\n";
    cout << "Masukkan Bil1 : ";
    cin >> w;
    cout << "Masukkan Bil2 : ";
    cin >> x;
    cout << "Masukkan BIl3 : ";
    cin >> y;
    cout << "Masukkan BIl4 : ";
    cin >> z;

    tampilkanMenu();
    cin >> pilihan;

    prosesPilihan(pilihan, w, x, y, z);

    return 0;
}
