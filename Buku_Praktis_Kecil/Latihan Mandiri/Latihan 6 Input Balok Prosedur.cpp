#include <iostream>
using namespace std;

// JUDUL
// Program BalokInputProsedur
// Tentang : Input dimensi balok lewat procedure InputBalok()
// Oleh    : Mahasiswa

// KAMUS
double panjang, lebar, tinggi;
double volume, luas;

// DISKRIPSI PROCEDURE
void InputBalok() {
    cout << "Panjang : "; cin >> panjang;
    cout << "Lebar   : "; cin >> lebar;
    cout << "Tinggi  : "; cin >> tinggi;
}

void HitungVolume() {
    volume = panjang * lebar * tinggi;
}

void HitungLuas() {
    luas = 2 * (panjang * lebar + panjang * tinggi + lebar * tinggi);
}

int main() {
    // DISKRIPSI
    InputBalok();
    HitungVolume();
    HitungLuas();

    cout << "Volume = " << volume << endl;
    cout << "Luas   = " << luas << endl;

    return 0;
}
