/*
JUDUL: Perhitungan Volume Balok (Fungsi dan Prosedur)
Program untuk menghitung volume bangun ruang balok berdasarkan masukan
panjang, lebar, dan tinggi menggunakan fungsi dan prosedur.
Oleh : Muhammad Fajri Setyawan
NIM  : A11.2026.16638

KAMUS:
    panjang : real
    lebar   : real
    tinggi  : real
    volume  : real

DEKLARASI FUNGSI / PROSEDUR:
    procedure tampilkanHeader()
    procedure inputDimensiBalok(output p, l, t : real)
    function hitungVolumeBalok(p, l, t : real) -> real
    procedure tampilkanHasilVolume(input p, l, t, v : real)

DESKRIPSI:
    tampilkanHeader()
    inputDimensiBalok(panjang, lebar, tinggi)
    volume <- hitungVolumeBalok(panjang, lebar, tinggi)
    tampilkanHasilVolume(panjang, lebar, tinggi, volume)
*/

// ============================================================
// PROGRAM       : PENGHITUNG VOLUME BALOK
// TENTANG       : Menghitung volume bangun ruang balok berdasarkan
//                 parameter panjang, lebar, dan tinggi masukan.
// OLEH          : Muhammad Fajri Setyawan
// NIM           : A11.2026.16638
// ============================================================

#include <iostream>
#include <iomanip>

using namespace std;

// ============================================================
// DEKLARASI FUNGSI / PROSEDUR
// ============================================================
void tampilkanHeader() {
    cout << "====================================================\n";
    cout << "          KALKULATOR VOLUME RUANG BALOK             \n";
    cout << "====================================================\n";
    cout << "Oleh : Muhammad Fajri Setyawan (A11.2026.16638)\n";
    cout << "----------------------------------------------------\n";
}

void inputDimensiBalok(double& panjang, double& lebar, double& tinggi) {
    cout << "Masukkan ukuran panjang (cm) : ";
    cin >> panjang;

    cout << "Masukkan ukuran lebar (cm)   : ";
    cin >> lebar;

    cout << "Masukkan ukuran tinggi (cm)  : ";
    cin >> tinggi;
}

double hitungVolumeBalok(double panjang, double lebar, double tinggi) {
    return panjang * lebar * tinggi;
}

void tampilkanHasilVolume(double panjang, double lebar, double tinggi, double volume) {
    cout << fixed << setprecision(2);
    cout << "\n----------------------------------------------------\n";
    cout << "Dimensi Objek  : " << panjang << " x " << lebar << " x " << tinggi << " cm\n";
    cout << "Volume Balok   : " << volume << " cm3\n";
    cout << "====================================================\n";
}

// ============================================================
// DESKRIPSI
// ============================================================
int main()
{
    double panjang, lebar, tinggi, volume;

    tampilkanHeader();
    inputDimensiBalok(panjang, lebar, tinggi);
    volume = hitungVolumeBalok(panjang, lebar, tinggi);
    tampilkanHasilVolume(panjang, lebar, tinggi, volume);

    return 0;
}
