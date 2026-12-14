/*
JUDUL: Program Manipulasi Pointer Menggunakan Fungsi dan Prosedur

KAMUS:
    i    : integer
    p, q : pointer to integer

DEKLARASI FUNGSI / PROSEDUR:
    fungsi arahkanKeVariabel(var : integer) -> pointer to integer
        // Mengembalikan alamat memori dari variabel var
    prosedur ubahMelaluiPointer(ptr : pointer to integer, nilaiBaru : integer)
        // Mengubah nilai yang ditunjuk pointer ptr menjadi nilaiBaru
    prosedur tampilLangkah1(i : integer)
        // Menampilkan nilai i pada langkah 1
    prosedur tampilLangkah2(i : integer, p : pointer to integer)
        // Menampilkan nilai i, *p, dan alamat p pada langkah 2
    prosedur tampilLangkah3(i : integer, p, q : pointer to integer)
        // Menampilkan nilai i, *q, alamat q, *p, dan alamat p pada langkah 3

DESKRIPSI:
    i <- 15
    p <- arahkanKeVariabel(i)
    ubahMelaluiPointer(p, 20)
    tampilLangkah1(i)

    i <- 50
    tampilLangkah2(i, p)

    q <- arahkanKeVariabel(i)
    ubahMelaluiPointer(q, 100)
    tampilLangkah3(i, p, q)
*/

#include <iostream>

using namespace std;

// Fungsi: Mengembalikan alamat memori dari suatu variabel
int* arahkanKeVariabel(int &var) {
    return &var;
}

// Prosedur: Mengubah nilai variabel melalui pointer
void ubahMelaluiPointer(int *ptr, int nilaiBaru) {
    *ptr = nilaiBaru;
}

// Prosedur: Menampilkan output langkah 1
void tampilLangkah1(int i) {
    cout << "1. Nilai i : " << i << endl;
}

// Prosedur: Menampilkan output langkah 2
void tampilLangkah2(int i, int *p) {
    cout << "2. Nilai i : " << i << endl;
    cout << "   Nilai *p: " << *p << " (Alamat p: " << p << ")" << endl;
}

// Prosedur: Menampilkan output langkah 3
void tampilLangkah3(int i, int *p, int *q) {
    cout << "3. a. Nilai i : " << i << endl;
    cout << "      Nilai *q: " << *q << " (Alamat q: " << q << ")" << endl;
    cout << "      Nilai *p: " << *p << " (Alamat p: " << p << ")" << endl;
}

int main() {
    int i = 15;
    int *p = arahkanKeVariabel(i);
    ubahMelaluiPointer(p, 20);

    // 1. Tampilkan nilai dari variabel
    tampilLangkah1(i);

    // 2. Jika i = 50, tampilkan variabel i dan p (*p)
    i = 50;
    tampilLangkah2(i, p);

    // 3. q = &i dan *q = 100
    int *q = arahkanKeVariabel(i);
    ubahMelaluiPointer(q, 100);
    tampilLangkah3(i, p, q);

    return 0;
}
