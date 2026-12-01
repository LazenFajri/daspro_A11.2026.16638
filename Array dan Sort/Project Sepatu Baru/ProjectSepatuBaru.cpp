/*
============================================================
JUDUL:
Program Data Kepemilikan Sepatu Mahasiswa (Array, Nested Struct, & Sorting)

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
    temp : TransaksiSepatu
    jumlahData, i, j, pilihanSort : integer
    ulang : char

DESKRIPSI:
    ulang <- 'y'

    while (ulang == 'y' atau ulang == 'Y') do
        input(jumlahData)
        while (jumlahData <= 0 atau jumlahData > 100) do
            output("Jumlah data harus antara 1 sampai 100")
            input(jumlahData)
        endwhile

        // Input Data
        i <- 0
        while (i < jumlahData) do
            input(daftarSepatu[i].pemilik.nama)
            input(daftarSepatu[i].pemilik.noHp)
            input(daftarSepatu[i].pemilik.email)

            input(daftarSepatu[i].sepatu.kodeSepatu)
            input(daftarSepatu[i].sepatu.merk)
            input(daftarSepatu[i].sepatu.tipeModel)
            input(daftarSepatu[i].sepatu.warna)
            input(daftarSepatu[i].sepatu.harga)

            input(daftarSepatu[i].tanggal.tgl)
            input(daftarSepatu[i].tanggal.bln)
            input(daftarSepatu[i].tanggal.thn)

            i <- i + 1
        endwhile

        // Pilih Urutan Sorting
        input(pilihanSort)
        while (pilihanSort != 1 dan pilihanSort != 2) do
            output("Pilihan tidak valid, masukkan 1 atau 2")
            input(pilihanSort)
        endwhile

        // Proses Bubble Sort berdasarkan Harga
        i <- 0
        while (i < jumlahData - 1) do
            j <- 0
            while (j < jumlahData - i - 1) do
                if (pilihanSort == 1) then
                    if (daftarSepatu[j].sepatu.harga > daftarSepatu[j + 1].sepatu.harga) then
                        temp <- daftarSepatu[j]
                        daftarSepatu[j] <- daftarSepatu[j + 1]
                        daftarSepatu[j + 1] <- temp
                    endif
                else
                    if (daftarSepatu[j].sepatu.harga < daftarSepatu[j + 1].sepatu.harga) then
                        temp <- daftarSepatu[j]
                        daftarSepatu[j] <- daftarSepatu[j + 1]
                        daftarSepatu[j + 1] <- temp
                    endif
                endif
                j <- j + 1
            endwhile
            i <- i + 1
        endwhile

        // Output Data
        i <- 0
        while (i < jumlahData) do
            output(daftarSepatu[i].pemilik.nama, daftarSepatu[i].pemilik.noHp, daftarSepatu[i].pemilik.email)
            output(daftarSepatu[i].sepatu.kodeSepatu, daftarSepatu[i].sepatu.merk, daftarSepatu[i].sepatu.tipeModel, daftarSepatu[i].sepatu.warna, daftarSepatu[i].sepatu.harga)
            output(daftarSepatu[i].tanggal.tgl, daftarSepatu[i].tanggal.bln, daftarSepatu[i].tanggal.thn)
            i <- i + 1
        endwhile

        input(ulang)
    endwhile
============================================================
*/

// ============================================================
// PROGRAM       : DATA KEPEMILIKAN SEPATU MAHASISWA
// TENTANG       : Pengelolaan informasi kepemilikan alas kaki menggunakan
//                 array, loop while, Nested Struct, dan Bubble Sort.
// OLEH          : Muhammad Fajri Setyawan
// NIM           : A11.2026.16638
// ============================================================

#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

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

int main() {
    TransaksiSepatu daftarSepatu[100];
    TransaksiSepatu temp;
    int jumlahData, i, j, pilihanSort;
    char ulang = 'y';

    cout << fixed << setprecision(0);

    while (ulang == 'y' || ulang == 'Y') {
        cout << "========================================================================\n";
        cout << "             SISTEM ARSIP KEPEMILIKAN SEPATU MAHASISWA                  \n";
        cout << "========================================================================\n";
        cout << "Oleh : Muhammad Fajri Setyawan (A11.2026.16638)\n";
        cout << "------------------------------------------------------------------------\n\n";

        cout << "Masukkan jumlah data sepatu yang ingin diinput (maks 100): ";
        cin >> jumlahData;

        while (jumlahData <= 0 || jumlahData > 100) {
            cout << "Jumlah tidak valid. Masukkan angka antara 1 sampai 100: ";
            cin >> jumlahData;
        }

        // Proses Input Data ke Array of Struct
        i = 0;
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

        // Pilihan Sorting
        cout << "\nUrutkan data berdasarkan harga:\n";
        cout << "1. Termurah ke Termahal (Ascending)\n";
        cout << "2. Termahal ke Termurah (Descending)\n";
        cout << "Pilih (1/2): ";
        cin >> pilihanSort;

        while (pilihanSort != 1 && pilihanSort != 2) {
            cout << "Pilihan salah. Masukkan 1 atau 2: ";
            cin >> pilihanSort;
        }

        // Proses Bubble Sort menggunakan While
        i = 0;
        while (i < jumlahData - 1) {
            j = 0;
            while (j < jumlahData - i - 1) {
                if (pilihanSort == 1) {
                    if (daftarSepatu[j].sepatu.harga > daftarSepatu[j + 1].sepatu.harga) {
                        temp = daftarSepatu[j];
                        daftarSepatu[j] = daftarSepatu[j + 1];
                        daftarSepatu[j + 1] = temp;
                    }
                } else {
                    if (daftarSepatu[j].sepatu.harga < daftarSepatu[j + 1].sepatu.harga) {
                        temp = daftarSepatu[j];
                        daftarSepatu[j] = daftarSepatu[j + 1];
                        daftarSepatu[j + 1] = temp;
                    }
                }
                j++;
            }
            i++;
        }

        // Proses Output Rekap Data (Sudah Terurut)
        cout << "\n========================================================================\n";
        cout << "             REKAP DATA KEPEMILIKAN SEPATU (TERURUT HARGA)              \n";
        cout << "========================================================================\n";

        i = 0;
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

        cout << "Apakah ingin mengulangi program? (y/n): ";
        cin >> ulang;
        cout << endl;
    }

    cout << "Program selesai. Terima kasih.\n";

    return 0;
}
