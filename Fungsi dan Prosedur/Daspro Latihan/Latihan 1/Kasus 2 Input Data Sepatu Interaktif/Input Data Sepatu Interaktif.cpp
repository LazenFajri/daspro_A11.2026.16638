/*
JUDUL: Input Data Sepatu Interaktif (Fungsi dan Prosedur)
Program untuk membaca masukan dinamis keyboard dan menampilkan data sepatu
menggunakan fungsi dan prosedur.
Oleh : Muhammad Fajri Setyawan
NIM  : A11.2026.16638

KAMUS:
    type ProfilSepatu <
        namaSepatu : string
        merek      : string
        warna      : string
        ukuran     : integer
        hargaBeli  : real
    >
    sepatuInput : ProfilSepatu

DEKLARASI FUNGSI / PROSEDUR:
    procedure tampilkanHeader()
    function inputDataSepatu() -> ProfilSepatu
    procedure tampilkanDataSepatu(input s : ProfilSepatu)

DESKRIPSI:
    tampilkanHeader()
    sepatuInput <- inputDataSepatu()
    tampilkanDataSepatu(sepatuInput)
*/

// ============================================================
// PROGRAM       : INPUT DATA SEPATU
// TENTANG       : Membaca masukan dinamis keyboard dan menampilkan data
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
struct ProfilSepatu {
    string namaSepatu;
    string merek;
    string warna;
    int ukuran;
    double hargaBeli;
};

// ============================================================
// DEKLARASI FUNGSI / PROSEDUR
// ============================================================
void tampilkanHeader() {
    cout << "========================================" << endl;
    cout << "         PENCATATAN DATA SEPATU         " << endl;
    cout << "Oleh: Muhammad Fajri Setyawan (A11.2026.16638)" << endl;
    cout << "========================================" << endl;
}

ProfilSepatu inputDataSepatu() {
    ProfilSepatu s;

    cout << "Nama Sepatu / Model : ";
    getline(cin, s.namaSepatu);

    cout << "Merek Produsen      : ";
    getline(cin, s.merek);

    cout << "Varian Warna        : ";
    getline(cin, s.warna);

    cout << "Nomor Ukuran (EU)   : ";
    cin >> s.ukuran;

    cout << "Harga Perolehan (Rp): ";
    cin >> s.hargaBeli;

    return s;
}

void tampilkanDataSepatu(const ProfilSepatu& s) {
    cout << fixed << setprecision(0);
    cout << endl;
    cout << "========================================" << endl;
    cout << "         DATA SEPATU TERSIMPAN          " << endl;
    cout << "========================================" << endl;
    cout << "Nama/Model : " << s.namaSepatu << endl;
    cout << "Merek      : " << s.merek << endl;
    cout << "Warna      : " << s.warna << endl;
    cout << "Ukuran     : " << s.ukuran << endl;
    cout << "Harga      : Rp " << s.hargaBeli << endl;
    cout << "========================================" << endl;
}

// ============================================================
// DESKRIPSI
// ============================================================
int main()
{
    ProfilSepatu sepatuInput;

    tampilkanHeader();
    sepatuInput = inputDataSepatu();
    tampilkanDataSepatu(sepatuInput);

    return 0;
}
