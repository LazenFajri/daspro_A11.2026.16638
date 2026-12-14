/*
JUDUL:
  Program Perulangan Roti dan Donut

KAMUS:
  roti, donut, x : integer

DEKLARASI FUNGSI / PROSEDUR:
  function isGanjil(input nilai : integer) -> boolean
      // Mengembalikan true apabila nilai merupakan bilangan ganjil.
  procedure tampilkanEkspresi(input roti, donut : integer)
      // Menampilkan teks "roti + donut - ".
  procedure jalankanPerulangan(input/output roti : integer, input x : integer)
      // Menjalankan perulangan while selama roti < 12 sesuai aturan asli.

DESKRIPSI:
  roti <- 1
  x <- 1
  jalankanPerulangan(roti, x)
*/

#include <iostream>
using namespace std;

// Fungsi memeriksa apakah suatu bilangan bernilai ganjil
bool isGanjil(int nilai) {
    return nilai % 2 != 0;
}

// Prosedur menampilkan pasangan nilai roti dan donut
void tampilkanEkspresi(int roti, int donut) {
    cout << roti << " + ";
    cout << donut << " - ";
}

// Prosedur menjalankan perulangan utama roti dan donut
void jalankanPerulangan(int& roti, int x) {
    int donut;
    while (roti < 12) {
        donut = 12;
        tampilkanEkspresi(roti, donut);
        if (isGanjil(x)) {
            roti = roti + 2;
        } else {
            cout << donut - 2;
        }
    }
}

int main() {
    int roti = 1;
    int x = 1;

    jalankanPerulangan(roti, x);

    return 0;
}
