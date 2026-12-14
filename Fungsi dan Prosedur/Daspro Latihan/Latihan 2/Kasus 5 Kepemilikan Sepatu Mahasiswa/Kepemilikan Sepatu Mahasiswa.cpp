/*
JUDUL: Data Kepemilikan Sepatu Mahasiswa (Fungsi dan Prosedur)
Program untuk mengelola informasi kepemilikan alas kaki menggunakan tipe bentukan
bertingkat (Nested Struct), fungsi, dan prosedur.
Oleh : Muhammad Fajri Setyawan
NIM  : A11.2026.16638

KAMUS:
    type TipeSepatu <
        kodeSepatu : string
        merk       : string
        harga      : real
        tipeModel  : string
        warna      : string
    >
    type WaktuBeli <
        tgl : integer
        bln : integer
        thn : integer
    >
    type Pemilik <
        nama  : string
        noHp  : string
        email : string
    >
    type TransaksiSepatu <
        sepatu  : TipeSepatu
        tanggal : WaktuBeli
        pemilik : Pemilik
    >
    sepatuIda1, sepatuIda2   : TransaksiSepatu
    sepatuIwan1, sepatuIwan2 : TransaksiSepatu
    sepatuDian1              : TransaksiSepatu

DEKLARASI FUNGSI / PROSEDUR:
    procedure tampilkanHeader()
    function buatTransaksi(kode, merk : string; harga : real; model, warna : string; tgl, bln, thn : integer; nama, noHp, email : string) -> TransaksiSepatu
    procedure tampilkanItemSepatu(input nomor : integer; t : TransaksiSepatu)
    procedure tampilkanRekapPemilik(input daftar : array of TransaksiSepatu; jumlah : integer)
    procedure tampilkanFooter()

DESKRIPSI:
    sepatuIda1  <- buatTransaksi("S001", "Nike", 1200000, "Running", "Putih", 12, 3, 2026, "Ida", "081234567801", "ida@email.com")
    sepatuIda2  <- buatTransaksi("S002", "Adidas", 950000, "Casual", "Hitam", 15, 4, 2026, "Ida", "081234567801", "ida@email.com")
    sepatuIwan1 <- buatTransaksi("S003", "Puma", 850000, "Sport", "Biru", 10, 2, 2026, "Iwan", "081234567802", "iwan@email.com")
    sepatuIwan2 <- buatTransaksi("S004", "New Balance", 1500000, "Running", "Abu-abu", 20, 5, 2026, "Iwan", "081234567802", "iwan@email.com")
    sepatuDian1 <- buatTransaksi("S005", "Converse", 750000, "Casual", "Merah", 8, 6, 2026, "Dian", "081234567803", "dian@email.com")
    tampilkanHeader()
    tampilkanRekapPemilik([sepatuIda1, sepatuIda2], 2)
    tampilkanRekapPemilik([sepatuIwan1, sepatuIwan2], 2)
    tampilkanRekapPemilik([sepatuDian1], 1)
    tampilkanFooter()
*/

// ============================================================
// PROGRAM       : DATA KEPEMILIKAN SEPATU MAHASISWA
// TENTANG       : Pengelolaan informasi kepemilikan alas kaki menggunakan
//                 arsitektur tipe bentukan bertingkat (Nested Struct).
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
// Sub-struktur spesifikasi barang
struct TipeSepatu {
    string kodeSepatu;
    string merk;
    double harga;
    string tipeModel;
    string warna;
};

// Sub-struktur tanggal perolehan
struct WaktuBeli {
    int tgl;
    int bln;
    int thn;
};

// Sub-struktur identitas pemilik
struct Pemilik {
    string nama;
    string noHp;
    string email;
};

// Struktur komposit utama
struct TransaksiSepatu {
    TipeSepatu sepatu;
    WaktuBeli  tanggal;
    Pemilik    pemilik;
};

// ============================================================
// DEKLARASI FUNGSI / PROSEDUR
// ============================================================
TransaksiSepatu buatTransaksi(string kode, string merk, double harga, string model, string warna,
                              int tgl, int bln, int thn,
                              string nama, string noHp, string email) {
    return {{kode, merk, harga, model, warna}, {tgl, bln, thn}, {nama, noHp, email}};
}

void tampilkanHeader() {
    cout << fixed << setprecision(0);
    cout << "========================================================================\n";
    cout << "             SISTEM ARSIP KEPEMILIKAN SEPATU MAHASISWA                  \n";
    cout << "========================================================================\n";
    cout << "Oleh : Muhammad Fajri Setyawan (A11.2026.16638)\n";
    cout << "------------------------------------------------------------------------\n";
}

void tampilkanItemSepatu(int nomor, const TransaksiSepatu& t) {
    cout << "  " << nomor << ". " << setw(13) << left << t.sepatu.merk
         << " (" << t.sepatu.tipeModel << ", " << t.sepatu.warna << ")"
         << " - Rp " << setw(10) << left << t.sepatu.harga
         << " | Beli: " << t.tanggal.tgl << "/" << t.tanggal.bln << "/" << t.tanggal.thn << "\n";
}

void tampilkanRekapPemilik(const TransaksiSepatu daftar[], int jumlah) {
    if (jumlah <= 0) return;

    cout << "\n[ DATA SEPATU - PEMILIK: " << daftar[0].pemilik.nama << " ]\n";
    cout << " Kontak   : " << daftar[0].pemilik.noHp << " | " << daftar[0].pemilik.email << "\n";
    for (int i = 0; i < jumlah; i++) {
        tampilkanItemSepatu(i + 1, daftar[i]);
    }
}

void tampilkanFooter() {
    cout << "\n========================================================================\n";
    cout << "                      AKHIR DOKUMENTASI DATA                            \n";
    cout << "========================================================================\n";
}

// ============================================================
// DESKRIPSI
// ============================================================
int main()
{
    TransaksiSepatu sepatuIda[2] = {
        buatTransaksi("S001", "Nike", 1200000, "Running", "Putih", 12, 3, 2026, "Ida", "081234567801", "ida@email.com"),
        buatTransaksi("S002", "Adidas", 950000, "Casual", "Hitam", 15, 4, 2026, "Ida", "081234567801", "ida@email.com")
    };

    TransaksiSepatu sepatuIwan[2] = {
        buatTransaksi("S003", "Puma", 850000, "Sport", "Biru", 10, 2, 2026, "Iwan", "081234567802", "iwan@email.com"),
        buatTransaksi("S004", "New Balance", 1500000, "Running", "Abu-abu", 20, 5, 2026, "Iwan", "081234567802", "iwan@email.com")
    };

    TransaksiSepatu sepatuDian[1] = {
        buatTransaksi("S005", "Converse", 750000, "Casual", "Merah", 8, 6, 2026, "Dian", "081234567803", "dian@email.com")
    };

    tampilkanHeader();
    tampilkanRekapPemilik(sepatuIda, 2);
    tampilkanRekapPemilik(sepatuIwan, 2);
    tampilkanRekapPemilik(sepatuDian, 1);
    tampilkanFooter();

    return 0;
}
