#include <iostream>
using namespace std;

// JUDUL
// Program CekKubus
// Tentang : Mengecek apakah balok termasuk kubus dengan function IsKubus(p, l, t)
// Oleh    : Mahasiswa

// KAMUS
double panjang, lebar, tinggi;

// DISKRIPSI FUNCTION
bool IsKubus(double p, double l, double t) {
    return (p == l && l == t);
}

int main() {
    // DISKRIPSI
    cout << "Panjang : "; cin >> panjang;
    cout << "Lebar   : "; cin >> lebar;
    cout << "Tinggi  : "; cin >> tinggi;

    if (IsKubus(panjang, lebar, tinggi)) {
        cout << "Ini kubus" << endl;
    } else {
        cout << "Bukan kubus" << endl;
    }

    return 0;
}
