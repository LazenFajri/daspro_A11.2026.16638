/*
============================================================
JUDUL:
Program Data Kepemilikan Sepatu Mahasiswa (Nested Struct, Sorting, Fungsi dan Prosedur)

KAMUS:
    type TipeSepatu <
        kodeSepatu : string,
        merk       : string,
        harga      : real,
        tipeModel  : string,
        warna      : string
    >

    type WaktuBeli <
        tgl : integer,
        bln : integer,
        thn : integer
    >

    type Pemilik <
        nama  : string,
        noHp  : string,
        email : string
    >

    type TransaksiSepatu <
        sepatu  : TipeSepatu,
        tanggal : WaktuBeli,
        pemilik : Pemilik
    >

    daftarSepatu : array [0..99] of TransaksiSepatu
    jumlahData, pilihanSort : integer
    ulang : char

DEKLARASI FUNGSI / PROSEDUR:
    function inputJumlahData() -> integer
        // Meminta input jumlah data sepatu (1-100) dengan validasi while.

    procedure inputDaftarSepatu(input/output daftarSepatu : array of TransaksiSepatu, input jumlahData : integer)
        // Meminta input data pemilik, spesifikasi sepatu, dan tanggal beli untuk setiap data.

    function inputPilihanSort() -> integer
        // Meminta pilihan urutan sorting harga (1 = Ascending, 2 = Descending) dan mengembalikan pilihan valid.

    function perluTukar(input a : TransaksiSepatu, input b : TransaksiSepatu, input pilihanSort : integer) -> boolean
        // Mengembalikan true jika elemen a dan b perlu ditukar berdasarkan harga dan pilihanSort.

    procedure urutkanByHarga(input/output daftarSepatu : array of TransaksiSepatu, input jumlahData : integer, input pilihanSort : integer)
        // Mengurutkan array daftarSepatu berdasarkan harga menggunakan Bubble Sort.

    procedure tampilRekapSepatu(input daftarSepatu : array of TransaksiSepatu, input jumlahData : integer)
        // Menampilkan rekap seluruh data kepemilikan sepatu yang telah terurut.

DESKRIPSI:
    ulang <- 'y'
    set fixed dan setprecision(0)
    while (ulang == 'y' atau ulang == 'Y') do
        tampilkan header program
        jumlahData  <- inputJumlahData()
        inputDaftarSepatu(daftarSepatu, jumlahData)
        pilihanSort <- inputPilihanSort()
        urutkanByHarga(daftarSepatu, jumlahData, pilihanSort)
        tampilRekapSepatu(daftarSepatu, jumlahData)
        input(ulang)
    endwhile
    output("Program selesai. Terima kasih.")
    return 0
============================================================
*/

// ============================================================
// PROGRAM       : DATA KEPEMILIKAN SEPATU MAHASISWA
// TENTANG       : Pengelolaan informasi kepemilikan alas kaki menggunakan
//                 array, loop while, Nested Struct, Bubble Sort, Fungsi & Prosedur.
// OLEH          : Muhammad Fajri Setyawan
// NIM           : A11.2026.16638
// ============================================================

#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

struct TipeSepatu {
    string kodeSepatu;
    string merk;
    double harga;
    string tipeModel;
    string warna;
};

struct WaktuBeli {
    int tgl;
    int bln;
    int thn;
};

struct Pemilik {
    string nama;
    string noHp;
    string email;
};

struct TransaksiSepatu {
    TipeSepatu sepatu;
    WaktuBeli  tanggal;
    Pemilik    pemilik;
};

int inputJumlahData() {
    int jumlahData;
    cout << "Masukkan jumlah data sepatu yang ingin diinput (maks 100): ";
    cin >> jumlahData;

    while (jumlahData <= 0 || jumlahData > 100) {
        cout << "Jumlah tidak valid. Masukkan angka antara 1 sampai 100: ";
        cin >> jumlahData;
    }
    return jumlahData;
}

void inputDaftarSepatu(TransaksiSepatu daftarSepatu[], int jumlahData) {
    int i = 0;
    while (i < jumlahData) {
        cin.ignore();
        cout << "\n--- Input Data ke-" << (i + 1) << " ---\n";

        cout << "Nama Pemilik      : ";
        getline(cin, daftarSepatu[i].pemilik.nama);
        cout << "No HP             : ";
        getline(cin, daftarSepatu[i].pemilik.noHp);
        cout << "Email             : ";
        getline(cin, daftarSepatu[i].pemilik.email);

        cout << "Kode Sepatu       : ";
        getline(cin, daftarSepatu[i].sepatu.kodeSepatu);
        cout << "Merk Sepatu       : ";
        getline(cin, daftarSepatu[i].sepatu.merk);
        cout << "Tipe/Model        : ";
        getline(cin, daftarSepatu[i].sepatu.tipeModel);
        cout << "Warna             : ";
        getline(cin, daftarSepatu[i].sepatu.warna);
        cout << "Harga (Rp)        : ";
        cin >> daftarSepatu[i].sepatu.harga;

        cout << "Tanggal Beli (DD MM YYYY, pisah spasi): ";
        cin >> daftarSepatu[i].tanggal.tgl
            >> daftarSepatu[i].tanggal.bln
            >> daftarSepatu[i].tanggal.thn;

        i++;
    }
}

int inputPilihanSort() {
    int pilihanSort;
    cout << "\nUrutkan data berdasarkan harga:\n";
    cout << "1. Termurah ke Termahal (Ascending)\n";
    cout << "2. Termahal ke Termurah (Descending)\n";
    cout << "Pilih (1/2): ";
    cin >> pilihanSort;

    while (pilihanSort != 1 && pilihanSort != 2) {
        cout << "Pilihan salah. Masukkan 1 atau 2: ";
        cin >> pilihanSort;
    }
    return pilihanSort;
}

bool perluTukar(const TransaksiSepatu &a, const TransaksiSepatu &b, int pilihanSort) {
    if (pilihanSort == 1) {
        return a.sepatu.harga > b.sepatu.harga;
    }
    return a.sepatu.harga < b.sepatu.harga;
}

void urutkanByHarga(TransaksiSepatu daftarSepatu[], int jumlahData, int pilihanSort) {
    int i = 0;
    while (i < jumlahData - 1) {
        int j = 0;
        while (j < jumlahData - i - 1) {
            if (perluTukar(daftarSepatu[j], daftarSepatu[j + 1], pilihanSort)) {
                TransaksiSepatu temp = daftarSepatu[j];
                daftarSepatu[j] = daftarSepatu[j + 1];
                daftarSepatu[j + 1] = temp;
            }
            j++;
        }
        i++;
    }
}

void tampilRekapSepatu(const TransaksiSepatu daftarSepatu[], int jumlahData) {
    cout << "\n========================================================================\n";
    cout << "             REKAP DATA KEPEMILIKAN SEPATU (TERURUT HARGA)              \n";
    cout << "========================================================================\n";

    int i = 0;
    while (i < jumlahData) {
        cout << "\n[ DATA #" << (i + 1) << " - PEMILIK: " << daftarSepatu[i].pemilik.nama << " ]\n";
        cout << " Kontak   : " << daftarSepatu[i].pemilik.noHp << " | " << daftarSepatu[i].pemilik.email << "\n";
        cout << " Sepatu   : [" << daftarSepatu[i].sepatu.kodeSepatu << "] "
             << setw(13) << left << daftarSepatu[i].sepatu.merk
             << " (" << daftarSepatu[i].sepatu.tipeModel << ", " << daftarSepatu[i].sepatu.warna << ")\n";
        cout << " Harga    : Rp " << daftarSepatu[i].sepatu.harga
             << " | Beli: " << daftarSepatu[i].tanggal.tgl << "/"
             << daftarSepatu[i].tanggal.bln << "/"
             << daftarSepatu[i].tanggal.thn << "\n";
        i++;
    }

    cout << "\n========================================================================\n";
    cout << "                      AKHIR DOKUMENTASI DATA                            \n";
    cout << "========================================================================\n\n";
}

int main() {
    TransaksiSepatu daftarSepatu[100];
    char ulang = 'y';

    cout << fixed << setprecision(0);

    while (ulang == 'y' || ulang == 'Y') {
        cout << "========================================================================\n";
        cout << "             SISTEM ARSIP KEPEMILIKAN SEPATU MAHASISWA                  \n";
        cout << "========================================================================\n";
        cout << "Oleh : Muhammad Fajri Setyawan (A11.2026.16638)\n";
        cout << "------------------------------------------------------------------------\n\n";

        int jumlahData = inputJumlahData();
        inputDaftarSepatu(daftarSepatu, jumlahData);
        int pilihanSort = inputPilihanSort();
        urutkanByHarga(daftarSepatu, jumlahData, pilihanSort);
        tampilRekapSepatu(daftarSepatu, jumlahData);

        cout << "Apakah ingin mengulangi program? (y/n): ";
        cin >> ulang;
        cout << endl;
    }

    cout << "Program selesai. Terima kasih.\n";
    return 0;
}
