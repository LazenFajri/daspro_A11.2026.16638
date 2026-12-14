/*
JUDUL: Infografis Koleksi Kendaraan Mahasiswa ADT dan Array (Fungsi dan Prosedur)
Program untuk mengelola koleksi unit kendaraan bermotor menggunakan ADT struct,
array, fungsi, dan prosedur.
Oleh : Muhammad Fajri Setyawan
NIM  : A11.2026.16638

KAMUS:
    type Kendaraan <
        namaKendaraan : string
        merek         : string
        tipeModel     : string
        warna         : string
        tahun         : integer
        kapasitas     : integer
        bahanBakar    : string
        hargaBeli     : real
        nilaiSekarang : real
        fungsi        : string
        statusAktif   : boolean
    >
    garasi        : array[0..3] of Kendaraan
    jumlahUnit    : integer
    totalBeli     : real
    totalSekarang : real
    penyusutan    : real

DEKLARASI FUNGSI / PROSEDUR:
    procedure inisialisasiGarasi(output g : array of Kendaraan)
    function hitungTotalBeli(g : array of Kendaraan; n : integer) -> real
    function hitungTotalSekarang(g : array of Kendaraan; n : integer) -> real
    function hitungPenyusutan(totalBeli, totalSekarang : real) -> real
    procedure tampilkanLaporanKendaraan(input g : array of Kendaraan; n : integer; totalBeli, totalSekarang, penyusutan : real)

DESKRIPSI:
    jumlahUnit <- 4
    inisialisasiGarasi(garasi)
    totalBeli <- hitungTotalBeli(garasi, jumlahUnit)
    totalSekarang <- hitungTotalSekarang(garasi, jumlahUnit)
    penyusutan <- hitungPenyusutan(totalBeli, totalSekarang)
    tampilkanLaporanKendaraan(garasi, jumlahUnit, totalBeli, totalSekarang, penyusutan)
*/

// ============================================================
// PROGRAM       : INVENTARISASI KOLEKSI KENDARAAN
// TENTANG       : Pengelolaan koleksi unit kendaraan bermotor
//                 menggunakan Abstract Data Type (ADT Struct)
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
struct Kendaraan {
    string namaKendaraan;
    string merek;
    string tipeModel;
    string warna;
    int tahun;
    int kapasitas;
    string bahanBakar;
    double hargaBeli;
    double nilaiSekarang;
    string fungsi;
    bool statusAktif;
};

// ============================================================
// DEKLARASI FUNGSI / PROSEDUR
// ============================================================
void inisialisasiGarasi(Kendaraan garasi[]) {
    // Inisialisasi Data Mobil
    garasi[0].namaKendaraan = "Mobil";
    garasi[0].merek         = "Toyota";
    garasi[0].tipeModel     = "Rush";
    garasi[0].warna         = "Putih";
    garasi[0].tahun         = 2022;
    garasi[0].kapasitas     = 1500;
    garasi[0].bahanBakar    = "Bensin";
    garasi[0].hargaBeli     = 280000000;
    garasi[0].nilaiSekarang = 230000000;
    garasi[0].fungsi        = "Bepergian jauh bersama keluarga";
    garasi[0].statusAktif   = true;

    // Inisialisasi Data Motor Sport
    garasi[1].namaKendaraan = "Motor";
    garasi[1].merek         = "Honda";
    garasi[1].tipeModel     = "CBR250RR";
    garasi[1].warna         = "Merah";
    garasi[1].tahun         = 2021;
    garasi[1].kapasitas     = 250;
    garasi[1].bahanBakar    = "Bensin";
    garasi[1].hargaBeli     = 95000000;
    garasi[1].nilaiSekarang = 78000000;
    garasi[1].fungsi        = "Hobi dan touring akhir pekan";
    garasi[1].statusAktif   = true;

    // Inisialisasi Data Motor Matik
    garasi[2].namaKendaraan = "Motor";
    garasi[2].merek         = "Yamaha";
    garasi[2].tipeModel     = "NMAX";
    garasi[2].warna         = "Hitam Doff";
    garasi[2].tahun         = 2023;
    garasi[2].kapasitas     = 155;
    garasi[2].bahanBakar    = "Bensin";
    garasi[2].hargaBeli     = 33000000;
    garasi[2].nilaiSekarang = 28000000;
    garasi[2].fungsi        = "Transportasi kuliah harian";
    garasi[2].statusAktif   = true;

    // Inisialisasi Data Motor Klasik
    garasi[3].namaKendaraan = "Motor";
    garasi[3].merek         = "Vespa";
    garasi[3].tipeModel     = "Primavera";
    garasi[3].warna         = "Cream";
    garasi[3].tahun         = 2020;
    garasi[3].kapasitas     = 150;
    garasi[3].bahanBakar    = "Bensin";
    garasi[3].hargaBeli     = 55000000;
    garasi[3].nilaiSekarang = 46000000;
    garasi[3].fungsi        = "Santai dan kumpul komunitas";
    garasi[3].statusAktif   = true;
}

double hitungTotalBeli(const Kendaraan garasi[], int jumlahUnit) {
    double total = 0;
    for (int i = 0; i < jumlahUnit; i++) {
        total += garasi[i].hargaBeli;
    }
    return total;
}

double hitungTotalSekarang(const Kendaraan garasi[], int jumlahUnit) {
    double total = 0;
    for (int i = 0; i < jumlahUnit; i++) {
        total += garasi[i].nilaiSekarang;
    }
    return total;
}

double hitungPenyusutan(double totalBeli, double totalSekarang) {
    return totalBeli - totalSekarang;
}

void tampilkanLaporanKendaraan(const Kendaraan garasi[], int jumlahUnit,
                               double totalBeli, double totalSekarang, double penyusutan) {
    cout << fixed << setprecision(0);
    cout << "========================================================================" << endl;
    cout << "                   SISTEM MANAJEMEN ASET KENDARAAN                      " << endl;
    cout << "========================================================================" << endl;
    cout << "Penyusun : Muhammad Fajri Setyawan" << endl;
    cout << "NIM      : A11.2026.16638" << endl;
    cout << "------------------------------------------------------------------------" << endl;

    for (int i = 0; i < jumlahUnit; i++) {
        cout << "[ Unit " << (i + 1) << " : " << garasi[i].merek << " " << garasi[i].tipeModel << " ]" << endl;
        cout << "  Jenis Kendaraan: " << garasi[i].namaKendaraan << " (" << garasi[i].kapasitas << " cc)" << endl;
        cout << "  Tahun / Warna  : " << garasi[i].tahun << " / " << garasi[i].warna << endl;
        cout << "  Fungsi Utama   : " << garasi[i].fungsi << endl;
        cout << "  Harga Beli     : Rp " << garasi[i].hargaBeli << endl;
        cout << "  Nilai Taksiran : Rp " << garasi[i].nilaiSekarang << endl;
        cout << "  Status Armada  : " << (garasi[i].statusAktif ? "Aktif Beroperasi" : "Tidak Aktif") << endl;
        cout << "------------------------------------------------------------------------" << endl;
    }

    cout << "\n========================================================================" << endl;
    cout << "                       RINGKASAN VALUASI KENDARAAN                      " << endl;
    cout << "========================================================================" << endl;
    cout << " Total Nilai Perolehan Awal : Rp " << totalBeli << endl;
    cout << " Total Estimasi Nilai Kini  : Rp " << totalSekarang << endl;
    cout << " Total Selisih / Depresiasi : Rp " << penyusutan << endl;
    cout << "========================================================================" << endl;
}

// ============================================================
// DESKRIPSI
// ============================================================
int main()
{
    const int jumlahUnit = 4;
    Kendaraan garasi[jumlahUnit];

    inisialisasiGarasi(garasi);
    double totalBeli     = hitungTotalBeli(garasi, jumlahUnit);
    double totalSekarang = hitungTotalSekarang(garasi, jumlahUnit);
    double penyusutan    = hitungPenyusutan(totalBeli, totalSekarang);

    tampilkanLaporanKendaraan(garasi, jumlahUnit, totalBeli, totalSekarang, penyusutan);

    return 0;
}
