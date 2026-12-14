/*
============================================================
JUDUL:
Program Menghitung Luas Segitiga dengan Fungsi dan Prosedur

KAMUS:
    alas, tinggi, hasil : integer

DEKLARASI FUNGSI / PROSEDUR:
    procedure inputDimensi(output alas : integer, output tinggi : integer)
        // Meminta input nilai alas dan tinggi segitiga dari pengguna.

    function hitungLuasSegitiga(input alas : integer, input tinggi : integer) -> integer
        // Menghitung luas segitiga dengan rumus 0.5 * (alas * tinggi)
        // dan mengembalikan hasilnya bertipe integer (sesuai program asli).

    procedure tampilHasil(input hasil : integer)
        // Menampilkan hasil perhitungan luas segitiga ke layar.

DESKRIPSI:
    inputDimensi(alas, tinggi)
    hasil <- hitungLuasSegitiga(alas, tinggi)
    tampilHasil(hasil)
    return 0
============================================================
*/

#include <iostream>
using namespace std;

void inputDimensi(int &alas, int &tinggi) {
    cout << "masukkan alas : ";
    cin >> alas;
    cout << "masukkan tinggi : ";
    cin >> tinggi;
}

int hitungLuasSegitiga(int alas, int tinggi) {
    return static_cast<int>(0.5 * (alas * tinggi));
}

void tampilHasil(int hasil) {
    cout << "hasil : ";
    cout << hasil;
}

int main() {
    int alas, tinggi, hasil;

    inputDimensi(alas, tinggi);
    hasil = hitungLuasSegitiga(alas, tinggi);
    tampilHasil(hasil);

    return 0;
}
