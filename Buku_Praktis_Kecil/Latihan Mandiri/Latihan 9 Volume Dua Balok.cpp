#include <iostream>
using namespace std;

// JUDUL
// Program VolumeDuaBalok
// Tentang : Memanggil function VolumeBalok(p, l, t) dua kali untuk dua balok berbeda
// Oleh    : Mahasiswa

// KAMUS
double p1, l1, t1, vol1;
double p2, l2, t2, vol2;

// DISKRIPSI FUNCTION
double VolumeBalok(double p, double l, double t) {
    return p * l * t;
}

int main() {
    // DISKRIPSI
    cout << "Balok 1 (p l t) : ";
    cin >> p1 >> l1 >> t1;
    vol1 = VolumeBalok(p1, l1, t1);

    cout << "Balok 2 (p l t) : ";
    cin >> p2 >> l2 >> t2;
    vol2 = VolumeBalok(p2, l2, t2);

    cout << "Volume balok 1 = " << vol1 << endl;
    cout << "Volume balok 2 = " << vol2 << endl;

    return 0;
}
