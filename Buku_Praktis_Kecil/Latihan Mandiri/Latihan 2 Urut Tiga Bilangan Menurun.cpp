#include <iostream>
using namespace std;

// JUDUL
// Program UrutTigaMenurun
// Tentang : Mengurutkan tiga bilangan dari terbesar ke terkecil
// Oleh    : Mahasiswa

// KAMUS
int a, b, c;

int main() {
    // DISKRIPSI
    cout << "Masukkan 3 bilangan : ";
    cin >> a >> b >> c;

    cout << "Urutan terbesar ke terkecil : ";
    if (a >= b && b >= c) {
        cout << a << " " << b << " " << c;
    } else if (a >= c && c >= b) {
        cout << a << " " << c << " " << b;
    } else if (b >= a && a >= c) {
        cout << b << " " << a << " " << c;
    } else if (b >= c && c >= a) {
        cout << b << " " << c << " " << a;
    } else if (c >= a && a >= b) {
        cout << c << " " << a << " " << b;
    } else {
        cout << c << " " << b << " " << a;
    }
    cout << endl;

    return 0;
}
