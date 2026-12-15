#include <iostream>
using namespace std;

// JUDUL
// Program KalkulatorModulus
// Tentang : Kalkulator switch-case dengan tambahan modulus untuk integer
// Oleh    : Mahasiswa

// KAMUS
double a, b, hasil;
char op;

int main() {
    // DISKRIPSI
    cout << "Masukkan operasi (contoh: 10 % 3) : ";
    cin >> a >> op >> b;

    switch (op) {
        case '+':
            hasil = a + b;
            cout << "Hasil = " << hasil << endl;
            break;
        case '-':
            hasil = a - b;
            cout << "Hasil = " << hasil << endl;
            break;
        case '*':
            hasil = a * b;
            cout << "Hasil = " << hasil << endl;
            break;
        case '/':
            if (b == 0) {
                cout << "Tidak bisa dibagi 0" << endl;
            } else {
                hasil = a / b;
                cout << "Hasil = " << hasil << endl;
            }
            break;
        case '%':
            if ((int)b == 0) {
                cout << "Tidak bisa modulus 0" << endl;
            } else if (a != (int)a || b != (int)b) {
                cout << "Modulus cuma untuk bilangan bulat" << endl;
            } else {
                cout << "Hasil = " << (int)a % (int)b << endl;
            }
            break;
        default:
            cout << "Operator tidak dikenal" << endl;
            break;
    }

    return 0;
}
