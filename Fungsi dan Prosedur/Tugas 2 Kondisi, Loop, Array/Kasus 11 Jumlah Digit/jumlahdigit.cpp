/*
JUDUL:
  Program Pola Deret Angka Menurun (Nested While Loop)

KAMUS:
  y : integer

DEKLARASI FUNGSI / PROSEDUR:
  function hitungBatasAwal(input y : integer) -> integer
      // Mengembalikan nilai awal baris yaitu 11 - y.
  procedure tampilkanSatuBaris(input batas : integer)
      // Menampilkan deret angka menurun dari batas hingga 1.
  procedure tampilkanPola(input batasY : integer)
      // Menjalankan perulangan luar untuk mencetak seluruh baris pola.

DESKRIPSI:
  tampilkanPola(11)
*/

#include <iostream>
using namespace std;

// Fungsi menghitung nilai awal setiap baris (11 - y)
int hitungBatasAwal(int y) {
    return 11 - y;
}

// Prosedur menampilkan satu baris angka menurun dari batas ke 1
void tampilkanSatuBaris(int batas) {
    int x = batas;
    while (x > 0) {
        cout << x << " ";
        x = x - 1;
    }
    cout << endl;
}

// Prosedur menampilkan seluruh pola deret angka
void tampilkanPola(int batasY) {
    int y = 1;
    while (y < batasY) {
        int batas = hitungBatasAwal(y);
        tampilkanSatuBaris(batas);
        y = y + 1;
    }
}

int main() {
    tampilkanPola(11);

    return 0;
}
