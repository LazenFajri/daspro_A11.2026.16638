/*
============================================================
JUDUL:
Program Pengurutan Data Terkecil (Ascending) dengan Fungsi dan Prosedur

KAMUS:
    const N = 5 : integer
    data : array [0..4] of integer

DEKLARASI FUNGSI / PROSEDUR:
    procedure inputData(input/output data : array of integer, input n : integer)
        // Meminta input sebanyak n bilangan bulat ke dalam array data.

    function tukarJikaLebihBesar(input/output a : integer, input/output b : integer) -> boolean
        // Menukar nilai a dan b jika a > b (untuk urutan ascending),
        // mengembalikan true jika terjadi pertukaran dan false jika tidak.

    procedure urutAscending(input/output data : array of integer, input n : integer)
        // Mengurutkan elemen array data dari terkecil ke terbesar (ascending).

    procedure tampilData(input data : array of integer, input n : integer)
        // Menampilkan seluruh elemen array data yang sudah terurut ascending.

DESKRIPSI:
    inputData(data, N)
    urutAscending(data, N)
    tampilData(data, N)
    return 0
============================================================
*/

#include <iostream>
using namespace std;

const int N = 5;

void inputData(int data[], int n) {
    int x = 0;
    while (x < n) {
        cout << "input data anda : ";
        cin >> data[x];
        x++;
    }
}

bool tukarJikaLebihBesar(int &a, int &b) {
    if (a > b) {
        int kecil = a;
        a = b;
        b = kecil;
        return true;
    }
    return false;
}

void urutAscending(int data[], int n) {
    int x = 0;
    while (x < n) {
        int y = x + 1;
        while (y < n) {
            tukarJikaLebihBesar(data[x], data[y]);
            y++;
        }
        x++;
    }
}

void tampilData(const int data[], int n) {
    cout << "Hasil urut terkecil : ";
    int y = 0;
    while (y < n) {
        cout << data[y] << " ";
        y++;
    }
}

int main() {
    int data[N];

    inputData(data, N);
    urutAscending(data, N);
    tampilData(data, N);

    return 0;
}
