#include <iostream>
using namespace std;

// JUDUL
// Program BalokTampilProsedur
// Tentang : Menampilkan data dan hasil hitung balok lewat procedure TampilBalok()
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

void TampilBalok() {
    cout << endl;
    cout << "Panjang = " << panjang << endl;
    cout << "Lebar   = " << lebar << endl;
    cout << "Tinggi  = " << tinggi << endl;
    cout << "Volume  = " << volume << endl;
    cout << "Luas    = " << luas << endl;
}

int main() {
    // DISKRIPSI
    InputBalok();
    HitungVolume();
    HitungLuas();
    TampilBalok();

    return 0;
}
