/*
JUDUL: Program Deret Angka Mundur Berdasarkan Kondisi a dan b (Fungsi dan Prosedur)

KAMUS:
    a, b : integer

DEKLARASI FUNGSI / PROSEDUR:
    prosedur inputNilai(out a, out b : integer)
        // Membaca input nilai a dan b dari pengguna
    fungsi sesuaikanNilaiB(a, b : integer) -> integer
        // Jika a < b maka mengembalikan b * 2, selain itu mengembalikan b
    prosedur cetakDeretMundur(a, b : integer)
        // Mencetak deret angka dari b mundur ke a, lalu dari a mundur ke b

DESKRIPSI:
    inputNilai(a, b)
    b <- sesuaikanNilaiB(a, b)
    cetakDeretMundur(a, b)
*/

#include <iostream>

using namespace std;

// Prosedur: Input nilai a dan b
void inputNilai(int &a, int &b) {
    cout << "Input a: ";
    cin >> a;
    cout << "Input b: ";
    cin >> b;
}

// Fungsi: Menyesuaikan nilai b (jika a < b maka b dikalikan 2)
int sesuaikanNilaiB(int a, int b) {
    if (a < b) {
        return b * 2;
    }
    return b;
}

// Prosedur: Mencetak deret angka mundur
void cetakDeretMundur(int a, int b) {
    for (int i = b; i >= a; i--) {
        cout << i << " ";
    }
    for (int i = a; i >= b; i--) {
        cout << i << " ";
    }
}

int main() {
    int a, b;
    inputNilai(a, b);
    b = sesuaikanNilaiB(a, b);
    cetakDeretMundur(a, b);

    return 0;
}
