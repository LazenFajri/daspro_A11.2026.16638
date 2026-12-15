#include <iostream>
using namespace std;

// JUDUL
// Program JamPalingAwal
// Tentang : Mencari jam paling awal dari 5 data ADT JAM
// Oleh    : Mahasiswa

// KAMUS
struct JAM {
    int hh;
    int mm;
    int ss;
};

JAM J[5], palingAwal;
int i, detik, detikAwal;

int main() {
    // DISKRIPSI
    i = 0;
    while (i < 5) {
        cout << "Jam ke-" << i + 1 << " (hh mm ss) : ";
        cin >> J[i].hh >> J[i].mm >> J[i].ss;
        i = i + 1;
    }

    // anggap data pertama paling awal dulu
    palingAwal = J[0];
    detikAwal = J[0].hh * 3600 + J[0].mm * 60 + J[0].ss;

    i = 1;
    while (i < 5) {
        detik = J[i].hh * 3600 + J[i].mm * 60 + J[i].ss;
        if (detik < detikAwal) {
            detikAwal = detik;
            palingAwal = J[i];
        }
        i = i + 1;
    }

    cout << "Jam paling awal = "
         << palingAwal.hh << ":" << palingAwal.mm << ":" << palingAwal.ss << endl;

    return 0;
}
