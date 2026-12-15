#include <iostream>
using namespace std;

// JUDUL
// Program JumlahRataArray
// Tentang : Menghitung jumlah dan rata-rata dari 5 bilangan dalam array
// Oleh    : Mahasiswa

// KAMUS
int A[5];
int i, jumlah;
double rata;

int main() {
    // DISKRIPSI
    jumlah = 0;

    i = 0;
    while (i < 5) {
        cout << "Bilangan ke-" << i + 1 << " : ";
        cin >> A[i];
        jumlah = jumlah + A[i];
        i = i + 1;
    }

    rata = jumlah / 5.0;

    cout << "Jumlah    = " << jumlah << endl;
    cout << "Rata-rata = " << rata << endl;

    return 0;
}
