#include <iostream>
using namespace std;

// Prosedur untuk menghitung dan menampilkan luas segitiga
void tampilkanLuas(double a, int t) {
    double hasil = 0.5 * a * t;
    cout << "hasil : " << hasil << endl;
}
    double alas;
    int tinggi;
int main() {

    cout << "masukkan alas : ";
    cin >> alas;
    cout << "masukkan tinggi : ";
    cin >> tinggi;

    // Memanggil prosedur
    tampilkanLuas(alas, tinggi);

    return 0;
}
