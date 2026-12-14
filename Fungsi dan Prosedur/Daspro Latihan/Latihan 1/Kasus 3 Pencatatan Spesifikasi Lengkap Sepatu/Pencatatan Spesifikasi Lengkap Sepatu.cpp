/*
JUDUL: Pencatatan Spesifikasi Lengkap Sepatu (Fungsi dan Prosedur)
Program untuk mendata atribut fisik dan logistik sepatu serta menampilkannya
menggunakan fungsi dan prosedur.
Oleh : Muhammad Fajri Setyawan
NIM  : A11.2026.16638

KAMUS:
    type SpesifikasiSepatu <
        namaSepatu : string
        merek      : string
        kategori   : string
        kelir      : string
        material   : string
        ukuran     : integer
        stok       : integer
        hargaBeli  : real
    >
    koleksi : SpesifikasiSepatu

DEKLARASI FUNGSI / PROSEDUR:
    procedure tampilkanHeader()
    function inputSpesifikasi() -> SpesifikasiSepatu
    procedure tampilkanSpesifikasi(input s : SpesifikasiSepatu)

DESKRIPSI:
    tampilkanHeader()
    koleksi <- inputSpesifikasi()
    tampilkanSpesifikasi(koleksi)
*/

// ============================================================
// PROGRAM       : SPESIFIKASI LENGKAP SEPATU
// TENTANG       : Mendata atribut fisik dan logistik sepatu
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
struct SpesifikasiSepatu {
    string namaSepatu;
    string merek;
    string kategori;
    string kelir;
    string material;
    int ukuran;
    int stok;
    double hargaBeli;
};

// ============================================================
// DEKLARASI FUNGSI / PROSEDUR
// ============================================================
void tampilkanHeader() {
    cout << "========================================" << endl;
    cout << "    INPUT SPESIFIKASI LENGKAP SEPATU    " << endl;
    cout << "Oleh: Muhammad Fajri Setyawan (A11.2026.16638)" << endl;
    cout << "========================================" << endl;
}

SpesifikasiSepatu inputSpesifikasi() {
    SpesifikasiSepatu s;

    cout << "Nama Seri/Model : ";
    getline(cin, s.namaSepatu);

    cout << "Merek Dagang    : ";
    getline(cin, s.merek);

    cout << "Kategori/Jenis  : ";
    getline(cin, s.kategori);

    cout << "Warna Fisik     : ";
    getline(cin, s.kelir);

    cout << "Bahan Material  : ";
    getline(cin, s.material);

    cout << "Ukuran Sol (EU) : ";
    cin >> s.ukuran;

    cout << "Kuantitas Stok  : ";
    cin >> s.stok;

    cout << "Harga Satuan    : ";
    cin >> s.hargaBeli;

    return s;
}

void tampilkanSpesifikasi(const SpesifikasiSepatu& s) {
    cout << fixed << setprecision(0);
    cout << endl;
    cout << "========================================" << endl;
    cout << "      LEMBAR SPESIFIKASI SEPATU         " << endl;
    cout << "========================================" << endl;
    cout << "Nama Model : " << s.namaSepatu << endl;
    cout << "Merek      : " << s.merek << endl;
    cout << "Kategori   : " << s.kategori << endl;
    cout << "Warna      : " << s.kelir << endl;
    cout << "Material   : " << s.material << endl;
    cout << "Ukuran     : " << s.ukuran << endl;
    cout << "Persediaan : " << s.stok << " pasang" << endl;
    cout << "Harga      : Rp " << s.hargaBeli << endl;
    cout << "========================================" << endl;
}

// ============================================================
// DESKRIPSI
// ============================================================
int main()
{
    SpesifikasiSepatu koleksi;

    tampilkanHeader();
    koleksi = inputSpesifikasi();
    tampilkanSpesifikasi(koleksi);

    return 0;
}
