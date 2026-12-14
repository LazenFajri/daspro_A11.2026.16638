/*
JUDUL: Estimasi Tinggi Gedung UDINUS (Fungsi dan Prosedur)
Program untuk menghitung taksiran ketinggian beberapa gedung kampus UDINUS
menggunakan kaidah trigonometri dengan fungsi dan prosedur.
Oleh : Muhammad Fajri Setyawan
NIM  : A11.2026.16638

KAMUS:
    const PI : real <- 3.141592653589793
    type DataUkurGedung <
        namaGedung   : string
        lokasiTitik  : string
        jarakDatar   : real
        sudutDerajat : real
        sudutRadian  : real
        tinggiGedung : real
    >
    dataPengukuran : array[0..2] of DataUkurGedung
    jumlahData     : integer

DEKLARASI FUNGSI / PROSEDUR:
    procedure inisialisasiPengukuran(output data : array of DataUkurGedung)
    function konversiDerajatKeRadian(derajat : real) -> real
    function hitungTinggiGedung(jarak, radian : real) -> real
    procedure prosesPengukuran(input/output data : array of DataUkurGedung; n : integer)
    procedure tampilkanRekapitulasi(input data : array of DataUkurGedung; n : integer)

DESKRIPSI:
    jumlahData <- 3
    inisialisasiPengukuran(dataPengukuran)
    prosesPengukuran(dataPengukuran, jumlahData)
    tampilkanRekapitulasi(dataPengukuran, jumlahData)
*/

// ============================================================
// PROGRAM       : ESTIMASI TINGGI GEDUNG UDINUS
// TENTANG       : Menghitung taksiran ketinggian beberapa gedung
//                 kampus UDINUS menggunakan kaidah trigonometri.
// OLEH          : Muhammad Fajri Setyawan
// NIM           : A11.2026.16638
// ============================================================

#include <cmath>
#include <iomanip>
#include <iostream>
#include <string>

using namespace std;

// ============================================================
// KAMUS
// Pendefinisian tipe data bentukan (struct) serta konstanta
// ============================================================
const double PI = 3.141592653589793;

struct DataUkurGedung {
    string namaGedung;
    string lokasiTitik;
    double jarakDatar;   // dalam meter
    double sudutDerajat; // dalam derajat
    double sudutRadian;  // hasil konversi derajat ke radian
    double tinggiGedung; // hasil estimasi tinggi dalam meter
};

// ============================================================
// DEKLARASI FUNGSI / PROSEDUR
// ============================================================
void inisialisasiPengukuran(DataUkurGedung dataPengukuran[]) {
    // Sampel 1: Gedung Rektorat
    dataPengukuran[0].namaGedung   = "Gedung Rektorat UDINUS";
    dataPengukuran[0].lokasiTitik  = "Pelataran Utama";
    dataPengukuran[0].jarakDatar   = 30.0;
    dataPengukuran[0].sudutDerajat = 38.0;

    // Sampel 2: Gedung H
    dataPengukuran[1].namaGedung   = "Gedung H UDINUS";
    dataPengukuran[1].lokasiTitik  = "Kawasan Parkir Barat";
    dataPengukuran[1].jarakDatar   = 25.0;
    dataPengukuran[1].sudutDerajat = 35.7;

    // Sampel 3: Gedung I
    dataPengukuran[2].namaGedung   = "Gedung I UDINUS";
    dataPengukuran[2].lokasiTitik  = "Depan Selasar Fasilkom";
    dataPengukuran[2].jarakDatar   = 20.0;
    dataPengukuran[2].sudutDerajat = 36.9;
}

double konversiDerajatKeRadian(double derajat) {
    return derajat * (PI / 180.0);
}

double hitungTinggiGedung(double jarakDatar, double sudutRadian) {
    return jarakDatar * tan(sudutRadian);
}

void prosesPengukuran(DataUkurGedung dataPengukuran[], int jumlahData) {
    for (int i = 0; i < jumlahData; i++) {
        dataPengukuran[i].sudutRadian =
            konversiDerajatKeRadian(dataPengukuran[i].sudutDerajat);
        dataPengukuran[i].tinggiGedung =
            hitungTinggiGedung(dataPengukuran[i].jarakDatar, dataPengukuran[i].sudutRadian);
    }
}

void tampilkanRekapitulasi(const DataUkurGedung dataPengukuran[], int jumlahData) {
    cout << fixed << setprecision(2);
    cout << "====================================================================\n";
    cout << "            REKAPITULASI PENGUKURAN KETINGGIAN GEDUNG               \n";
    cout << "                   UNIVERSITAS DIAN NUSWANTORO                      \n";
    cout << "====================================================================\n";
    cout << "Oleh : Muhammad Fajri Setyawan\n";
    cout << "NIM  : A11.2026.16638\n";
    cout << "--------------------------------------------------------------------\n\n";

    for (int i = 0; i < jumlahData; i++) {
        cout << "[ Pengukuran Objek " << (i + 1) << " ]" << endl;
        cout << "  Gedung Target      : " << dataPengukuran[i].namaGedung << endl;
        cout << "  Titik Pengamatan   : " << dataPengukuran[i].lokasiTitik << endl;
        cout << "  Jarak Horizontal   : " << dataPengukuran[i].jarakDatar << " meter" << endl;
        cout << "  Sudut Kemiringan   : " << dataPengukuran[i].sudutDerajat << " derajat" << endl;
        cout << "  Estimasi Ketinggian: " << dataPengukuran[i].tinggiGedung << " meter" << endl;
        cout << "--------------------------------------------------------------------" << endl;
    }

    cout << "\nCatatan: Hasil ketinggian di atas diperoleh dari formulasi sudut elevasi" << endl;
    cout << "         dengan toleransi ketinggian sudut pandang instrumen/pengamat." << endl;
    cout << "====================================================================" << endl;
}

// ============================================================
// DESKRIPSI
// ============================================================
int main() {
    const int jumlahData = 3;
    DataUkurGedung dataPengukuran[jumlahData];

    inisialisasiPengukuran(dataPengukuran);
    prosesPengukuran(dataPengukuran, jumlahData);
    tampilkanRekapitulasi(dataPengukuran, jumlahData);

    return 0;
}
