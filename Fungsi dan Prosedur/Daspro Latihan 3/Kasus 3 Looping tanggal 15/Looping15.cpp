/*
====================================================================
JUDUL
    Looping Deret Menurun dan Total Bilangan (Fungsi & Prosedur)

KAMUS
    total : integer

DEKLARASI FUNGSI / PROSEDUR
    fungsi cetakDanJumlahDeret(input awal : integer, input step : integer) -> integer
        Menampilkan bilangan mulai dari awal turun sebesar step selama >= 0,
        sekaligus menjumlahkan seluruh nilai deret dan mengembalikan totalnya.

    prosedur tampilkanTotal(input sum : integer)
        Menampilkan total hasil penjumlahan bilangan.

DESKRIPSI
    total <- cetakDanJumlahDeret(13, 3)
    tampilkanTotal(total)
====================================================================
*/

#include <iostream>

using namespace std;

// ============================================================
// FUNGSI & PROSEDUR
// ============================================================

// Fungsi untuk mencetak deret menurun dan mengembalikan total jumlahnya
int cetakDanJumlahDeret(int awal, int step) {
    int x = awal;
    int sum = 0;

    while (x >= 0) {
        cout << x << " ";
        sum += x;
        x -= step;
    }

    return sum;
}

// Prosedur untuk menampilkan total penjumlahan deret
void tampilkanTotal(int sum) {
    cout << "total bilangan : " << sum;
}

// ============================================================
// PROGRAM UTAMA
// ============================================================
int main() {
    int total = cetakDanJumlahDeret(13, 3);
    tampilkanTotal(total);

    return 0;
}
