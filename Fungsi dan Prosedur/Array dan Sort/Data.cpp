/*
============================================================
JUDUL:
Program Pengurutan Data Terbesar (Descending) dengan Fungsi dan Prosedur

KAMUS:
    const N = 5 : integer
    data : array [0..4] of integer

DEKLARASI FUNGSI / PROSEDUR:
    procedure inputData(input/output data : array of integer, input n : integer)
        // Meminta input sebanyak n bilangan bulat ke dalam array data.

    function tukarNilai(input/output a : integer, input/output b : integer) -> boolean
        // Menukar nilai a dan b jika a < b (untuk urutan descending),
        // mengembalikan true jika terjadi pertukaran dan false jika tidak.

    procedure urutDescending(input/output data : array of integer, input n : integer)
        // Mengurutkan elemen array data dari terbesar ke terkecil (descending).

    procedure tampilData(input data : array of integer, input n : integer)
        // Menampilkan seluruh elemen array data yang sudah terurut descending.

DESKRIPSI:
    inputData(data, N)
    urutDescending(data, N)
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

bool tukarJikaLebihKecil(int &a, int &b) {
    if (a < b) {
        int besar = a;
        a = b;
        b = besar;
        return true;
    }
    return false;
}

void urutDescending(int data[], int n) {
    int x = 0;
    while (x < n) {
        int y = x + 1;
        while (y < n) {
            tukarJikaLebihKecil(data[x], data[y]);
            y++;
        }
        x++;
    }
}

void tampilData(const int data[], int n) {
    cout << "Hasil urut terbesar : ";
    int y = 0;
    while (y < n) {
        cout << data[y] << " ";
        y++;
    }
}

int main() {
    int data[N];

    inputData(data, N);
    urutDescending(data, N);
    tampilData(data, N);

    return 0;
}
