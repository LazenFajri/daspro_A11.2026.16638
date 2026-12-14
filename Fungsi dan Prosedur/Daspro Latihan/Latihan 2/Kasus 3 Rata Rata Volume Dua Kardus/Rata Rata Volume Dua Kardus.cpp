/*
JUDUL: Rata-Rata Volume Dua Kardus (Fungsi dan Prosedur)
Program untuk menghitung volume dari dua buah wadah kardus serta mencari nilai
rerata kapasitas keduanya menggunakan fungsi dan prosedur.
Oleh : Muhammad Fajri Setyawan
NIM  : A11.2026.16638

KAMUS:
    type DimensiKardus <
        namaKardus : string
        panjang    : real
        lebar      : real
        tinggi     : real
        volume     : real
    >
    kardus1        : DimensiKardus
    kardus2        : DimensiKardus
    rataRataVolume : real

DEKLARASI FUNGSI / PROSEDUR:
    procedure tampilkanHeader()
    function hitungVolumeKardus(p, l, t : real) -> real
    function hitungRataRata(v1, v2 : real) -> real
    procedure inputDataKardus(input nomor : integer; output k : DimensiKardus)
    procedure tampilkanRekap(input k1, k2 : DimensiKardus; rataRata : real)

DESKRIPSI:
    tampilkanHeader()
    inputDataKardus(1, kardus1)
    inputDataKardus(2, kardus2)
    rataRataVolume <- hitungRataRata(kardus1.volume, kardus2.volume)
    tampilkanRekap(kardus1, kardus2, rataRataVolume)
*/

// ============================================================
// PROGRAM       : RATA-RATA VOLUME DUA KARDUS
// TENTANG       : Menghitung volume dari dua buah wadah kardus serta
//                 mencari nilai rerata kapasitas keduanya.
// OLEH          : Muhammad Fajri Setyawan
// NIM           : A11.2026.16638
// ============================================================

#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

// ============================================================
// KAMUS
// ============================================================
struct DimensiKardus {
    string namaKardus;
    double panjang;
    double lebar;
    double tinggi;
    double volume;
};

// ============================================================
// DEKLARASI FUNGSI / PROSEDUR
// ============================================================
void tampilkanHeader() {
    cout << "====================================================\n";
    cout << "       KOMPUTASI RATA-RATA VOLUME DUA KARDUS        \n";
    cout << "====================================================\n";
    cout << "Oleh : Muhammad Fajri Setyawan (A11.2026.16638)\n";
    cout << "----------------------------------------------------\n";
}

double hitungVolumeKardus(double panjang, double lebar, double tinggi) {
    return panjang * lebar * tinggi;
}

double hitungRataRata(double v1, double v2) {
    return (v1 + v2) / 2.0;
}

void inputDataKardus(int nomor, DimensiKardus& k) {
    if (nomor > 1) {
        cout << "\n";
    }
    cout << "Kardus " << nomor << " - Label/Nama  : ";
    getline(cin, k.namaKardus);
    cout << "Kardus " << nomor << " - Panjang (cm): ";
    cin >> k.panjang;
    cout << "Kardus " << nomor << " - Lebar (cm)  : ";
    cin >> k.lebar;
    cout << "Kardus " << nomor << " - Tinggi (cm) : ";
    cin >> k.tinggi;
    k.volume = hitungVolumeKardus(k.panjang, k.lebar, k.tinggi);
    cin.ignore();
}

void tampilkanRekap(const DimensiKardus& k1, const DimensiKardus& k2, double rataRataVolume) {
    cout << fixed << setprecision(2);
    cout << "\n====================================================\n";
    cout << "               REKAPITULASI HASIL                   \n";
    cout << "====================================================\n";
    cout << "Volume " << k1.namaKardus << " : " << k1.volume << " cm3\n";
    cout << "Volume " << k2.namaKardus << " : " << k2.volume << " cm3\n";
    cout << "----------------------------------------------------\n";
    cout << "Rata-rata Volume : " << rataRataVolume << " cm3\n";
    cout << "====================================================\n";
}

// ============================================================
// DESKRIPSI
// ============================================================
int main()
{
    DimensiKardus kardus1, kardus2;

    tampilkanHeader();
    inputDataKardus(1, kardus1);
    inputDataKardus(2, kardus2);
    double rataRataVolume = hitungRataRata(kardus1.volume, kardus2.volume);
    tampilkanRekap(kardus1, kardus2, rataRataVolume);

    return 0;
}
