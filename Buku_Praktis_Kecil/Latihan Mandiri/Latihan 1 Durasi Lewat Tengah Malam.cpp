#include <iostream>
#include <iomanip>
using namespace std;

// JUDUL
// Program DurasiLewatTengahMalam
// Tentang : Menghitung durasi kerja, termasuk kalau pulang lewat jam 00:00
// Oleh    : Mahasiswa

// KAMUS
int hhx, mmx, ssx;
int hhy, mmy, ssy;
int waktuX, waktuY, durasi;
int hh, mm, ss;
char titik1, titik2;

int main() {
    // DISKRIPSI
    cout << "Jam datang (hh:mm:ss) : ";
    cin >> hhx >> titik1 >> mmx >> titik2 >> ssx;
    cout << "Jam pulang (hh:mm:ss) : ";
    cin >> hhy >> titik1 >> mmy >> titik2 >> ssy;

    waktuX = hhx * 3600 + mmx * 60 + ssx;
    waktuY = hhy * 3600 + mmy * 60 + ssy;

    // kalau jam pulang lebih kecil, berarti sudah ganti hari
    if (waktuY < waktuX) {
        waktuY = waktuY + 24 * 3600;
    }

    durasi = waktuY - waktuX;

    hh = durasi / 3600;
    durasi = durasi % 3600;
    mm = durasi / 60;
    ss = durasi % 60;

    cout << "Durasi = " << setfill('0') << setw(2) << hh << ":"
         << setw(2) << mm << ":" << setw(2) << ss << endl;

    return 0;
}
