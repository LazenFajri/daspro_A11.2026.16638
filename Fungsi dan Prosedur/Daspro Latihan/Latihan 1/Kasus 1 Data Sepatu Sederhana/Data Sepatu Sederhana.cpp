/*
JUDUL: Data Sepatu Sederhana (Fungsi dan Prosedur)
Program untuk mendefinisikan dan menampilkan data identitas sepatu
menggunakan fungsi dan prosedur.
Oleh : Muhammad Fajri Setyawan
NIM  : A11.2026.16638

KAMUS:
    type AtributSepatu <
        namaSepatu : string
        merek      : string
        warna      : string
        ukuran     : integer
        hargaBeli  : real
    >
    sepatuPribadi : AtributSepatu

DEKLARASI FUNGSI / PROSEDUR:
    function buatDataSepatu(nama, merek, warna : string; ukuran : integer; harga : real) -> AtributSepatu
    procedure tampilkanDataSepatu(input s : AtributSepatu)

DESKRIPSI:
    sepatuPribadi <- buatDataSepatu("Air Jordan 1 Low", "Nike", "Hitam Putih", 43, 1950000)
    tampilkanDataSepatu(sepatuPribadi)
*/

// ============================================================
// PROGRAM       : DATA SEPATU SEDERHANA
// TENTANG       : Mendefinisikan dan menampilkan data identitas sepatu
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
struct AtributSepatu {
    string namaSepatu;
    string merek;
    string warna;
    int ukuran;
    double hargaBeli;
};

// ============================================================
// DEKLARASI FUNGSI / PROSEDUR
// ============================================================
AtributSepatu buatDataSepatu(string nama, string merek, string warna, int ukuran, double harga) {
    AtributSepatu s;
    s.namaSepatu = nama;
    s.merek      = merek;
    s.warna      = warna;
    s.ukuran     = ukuran;
    s.hargaBeli  = harga;
    return s;
}

void tampilkanDataSepatu(const AtributSepatu& s) {
    cout << fixed << setprecision(0);
    cout << "========================================" << endl;
    cout << "         DATA IDENTITAS SEPATU          " << endl;
    cout << "========================================" << endl;
    cout << "Pengunggah : Muhammad Fajri Setyawan" << endl;
    cout << "NIM        : A11.2026.16638" << endl;
    cout << "----------------------------------------" << endl;
    cout << "Seri/Model : " << s.namaSepatu << endl;
    cout << "Produsen   : " << s.merek << endl;
    cout << "Kelir/Warna: " << s.warna << endl;
    cout << "Ukuran     : " << s.ukuran << endl;
    cout << "Harga Beli : Rp " << s.hargaBeli << endl;
    cout << "========================================" << endl;
}

// ============================================================
// DESKRIPSI
// ============================================================
int main()
{
    AtributSepatu sepatuPribadi;

    sepatuPribadi = buatDataSepatu("Air Jordan 1 Low", "Nike", "Hitam Putih", 43, 1950000);
    tampilkanDataSepatu(sepatuPribadi);

    return 0;
}
