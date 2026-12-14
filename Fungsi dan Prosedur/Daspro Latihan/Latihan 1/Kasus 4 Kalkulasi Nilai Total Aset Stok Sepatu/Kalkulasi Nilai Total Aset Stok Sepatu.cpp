/*
JUDUL: Kalkulasi Nilai Total Aset Stok Sepatu (Fungsi dan Prosedur)
Program untuk menghitung total valuasi nilai stok sepatu di gudang
menggunakan fungsi dan prosedur.
Oleh : Muhammad Fajri Setyawan
NIM  : A11.2026.16638

KAMUS:
    type AsetSepatu <
        namaSepatu : string
        merek      : string
        harga      : real
        kuantitas  : integer
        nilaiTotal : real
    >
    dataAset : AsetSepatu

DEKLARASI FUNGSI / PROSEDUR:
    procedure tampilkanHeader()
    procedure inputAsetSepatu(output a : AsetSepatu)
    function hitungNilaiTotal(harga : real; kuantitas : integer) -> real
    procedure tampilkanRingkasanAset(input a : AsetSepatu)

DESKRIPSI:
    tampilkanHeader()
    inputAsetSepatu(dataAset)
    dataAset.nilaiTotal <- hitungNilaiTotal(dataAset.harga, dataAset.kuantitas)
    tampilkanRingkasanAset(dataAset)
*/

// ============================================================
// PROGRAM       : HITUNG NILAI STOK SEPATU
// TENTANG       : Menghitung total valuasi nilai barang di gudang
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
struct AsetSepatu {
    string namaSepatu;
    string merek;
    double harga;
    int kuantitas;
    double nilaiTotal;
};

// ============================================================
// DEKLARASI FUNGSI / PROSEDUR
// ============================================================
void tampilkanHeader() {
    cout << "========================================" << endl;
    cout << "      PERHITUNGAN NILAI PERSEDIAAN      " << endl;
    cout << "Oleh: Muhammad Fajri Setyawan (A11.2026.16638)" << endl;
    cout << "========================================" << endl;
}

void inputAsetSepatu(AsetSepatu& a) {
    cout << "Nama Sepatu        : ";
    getline(cin, a.namaSepatu);

    cout << "Merek              : ";
    getline(cin, a.merek);

    cout << "Harga Satuan (Rp)  : ";
    cin >> a.harga;

    cout << "Jumlah Stok Tersedia: ";
    cin >> a.kuantitas;
}

double hitungNilaiTotal(double harga, int kuantitas) {
    return harga * kuantitas;
}

void tampilkanRingkasanAset(const AsetSepatu& a) {
    cout << fixed << setprecision(0);
    cout << endl;
    cout << "========================================" << endl;
    cout << "          RINGKASAN NILAI ASET          " << endl;
    cout << "========================================" << endl;
    cout << "Nama Barang: " << a.namaSepatu << endl;
    cout << "Merek      : " << a.merek << endl;
    cout << "Harga/Unit : Rp " << a.harga << endl;
    cout << "Volume Stok: " << a.kuantitas << " pasang" << endl;
    cout << "----------------------------------------" << endl;
    cout << "Total Aset : Rp " << a.nilaiTotal << endl;
    cout << "========================================" << endl;
}

// ============================================================
// DESKRIPSI
// ============================================================
int main()
{
    AsetSepatu dataAset;

    tampilkanHeader();
    inputAsetSepatu(dataAset);
    dataAset.nilaiTotal = hitungNilaiTotal(dataAset.harga, dataAset.kuantitas);
    tampilkanRingkasanAset(dataAset);

    return 0;
}
