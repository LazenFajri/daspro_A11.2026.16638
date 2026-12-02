/*
============================================================
JUDUL:
Program Analisis Penjualan Toko Roti (Array 2D, Struct, While)

KAMUS:
    type Roti <
        nama        : string,
        totalJual   : integer,
        rataRata    : real,
        butuhPromo  : boolean
    >

    produk       : array [0..49] of Roti
    penjualan    : array [0..49, 0..30] of integer
    totalHari    : array [0..30] of integer
    rataHari     : array [0..30] of real
    jmlRoti, jmlHari, i, j : integer
    maxRoti, maxHari       : integer
    totalKeseluruhan       : integer
    rataKeseluruhan        : real
    selaluDiBawah, adaBawahRata, adaPromo : boolean
    ulang : char

DESKRIPSI:
    ulang <- 'y'

    while (ulang == 'y' atau ulang == 'Y') do
        input(jmlRoti)
        while (jmlRoti <= 0 atau jmlRoti > 50) do
            output("Jumlah jenis roti harus 1-50")
            input(jmlRoti)
        endwhile

        input(jmlHari)
        while (jmlHari <= 0 atau jmlHari > 31) do
            output("Jumlah hari harus 1-31")
            input(jmlHari)
        endwhile

        // Input Nama Roti dan Penjualan Harian (Array 2D)
        i <- 0
        while (i < jmlRoti) do
            input(produk[i].nama)
            j <- 0
            while (j < jmlHari) do
                input(penjualan[i][j])
                while (penjualan[i][j] < 0) do
                    output("Jumlah terjual tidak boleh negatif")
                    input(penjualan[i][j])
                endwhile
                j <- j + 1
            endwhile
            i <- i + 1
        endwhile

        // 1, 3, 5. Hitung Total & Rata-rata per Produk, serta Produk Paling Laris
        maxRoti <- -1
        totalKeseluruhan <- 0
        i <- 0
        while (i < jmlRoti) do
            produk[i].totalJual <- 0
            j <- 0
            while (j < jmlHari) do
                produk[i].totalJual <- produk[i].totalJual + penjualan[i][j]
                j <- j + 1
            endwhile

            produk[i].rataRata <- produk[i].totalJual / jmlHari
            totalKeseluruhan <- totalKeseluruhan + produk[i].totalJual

            if (produk[i].totalJual > maxRoti) then
                maxRoti <- produk[i].totalJual
            endif
            i <- i + 1
        endwhile

        rataKeseluruhan <- totalKeseluruhan / jmlRoti

        // 2 & 4. Hitung Total & Rata-rata per Hari, serta Hari Tertinggi
        maxHari <- -1
        j <- 0
        while (j < jmlHari) do
            totalHari[j] <- 0
            i <- 0
            while (i < jmlRoti) do
                totalHari[j] <- totalHari[j] + penjualan[i][j]
                i <- i + 1
            endwhile

            rataHari[j] <- totalHari[j] / jmlRoti

            if (totalHari[j] > maxHari) then
                maxHari <- totalHari[j]
            endif
            j <- j + 1
        endwhile

        // Tampilkan Tabel Penjualan, Rekap Harian, & Analisis
        output(tabel penjualan, rekap harian, produk terlaris, hari tertinggi)

        // 6. Cek Produk yang Selalu di Bawah Rata-rata Harian
        adaBawahRata <- false
        i <- 0
        while (i < jmlRoti) do
            selaluDiBawah <- true
            j <- 0
            while (j < jmlHari) do
                if (penjualan[i][j] >= rataHari[j]) then
                    selaluDiBawah <- false
                endif
                j <- j + 1
            endwhile

            if (selaluDiBawah == true) then
                output(produk[i].nama)
                adaBawahRata <- true
            endif
            i <- i + 1
        endwhile

        // Tantangan: Rekomendasi Promosi Tambahan (Total < Rata-rata Keseluruhan Produk)
        adaPromo <- false
        i <- 0
        while (i < jmlRoti) do
            if (produk[i].totalJual < rataKeseluruhan) then
                produk[i].butuhPromo <- true
                output(produk[i].nama)
                adaPromo <- true
            else
                produk[i].butuhPromo <- false
            endif
            i <- i + 1
        endwhile

        input(ulang)
    endwhile
============================================================
*/

#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

struct Roti {
    string nama;
    int totalJual;
    double rataRata;
    bool butuhPromo;
};

int main() {
    Roti produk[50];
    int penjualan[50][31]; // [baris = jenis roti][kolom = hari]
    int totalHari[31];
    double rataHari[31];

    int jmlRoti, jmlHari, i, j;
    int maxRoti, maxHari, totalKeseluruhan;
    double rataKeseluruhan;
    bool selaluDiBawah, adaBawahRata, adaPromo;
    char ulang = 'y';

    while (ulang == 'y' || ulang == 'Y') {
        cout << "====================================================================\n";
        cout << "                  ANALISIS PENJUALAN TOKO ROTI                      \n";
        cout << "====================================================================\n";

        cout << "Masukkan jumlah jenis roti (kasus = 5) : ";
        cin >> jmlRoti;
        while (jmlRoti <= 0 || jmlRoti > 50) {
            cout << "Tidak valid. Masukkan angka 1-50       : ";
            cin >> jmlRoti;
        }

        cout << "Masukkan jumlah hari (kasus = 7)       : ";
        cin >> jmlHari;
        while (jmlHari <= 0 || jmlHari > 31) {
            cout << "Tidak valid. Masukkan angka 1-31       : ";
            cin >> jmlHari;
        }

        cin.ignore();

        // Input Nama Roti dan Jumlah Terjual per Hari
        cout << "\n--- Input Data Penjualan ---\n";
        i = 0;
        while (i < jmlRoti) {
            cout << "\nNama Jenis Roti ke-" << i + 1 << " : ";
            getline(cin, produk[i].nama);

            j = 0;
            while (j < jmlHari) {
                cout << "  Terjual Hari ke-" << j + 1 << " : ";
                cin >> penjualan[i][j];

                while (penjualan[i][j] < 0) {
                    cout << "  Jumlah tidak boleh negatif! Masukkan ulang: ";
                    cin >> penjualan[i][j];
                }
                j++;
            }
            cin.ignore();
            i++;
        }

        // Proses 1, 3, 5: Total & rata-rata per produk, serta produk paling laris
        maxRoti = -1;
        totalKeseluruhan = 0;
        i = 0;
        while (i < jmlRoti) {
            produk[i].totalJual = 0;
            j = 0;
            while (j < jmlHari) {
                produk[i].totalJual = produk[i].totalJual + penjualan[i][j];
                j++;
            }

            produk[i].rataRata = (double)produk[i].totalJual / jmlHari;
            totalKeseluruhan = totalKeseluruhan + produk[i].totalJual;

            if (produk[i].totalJual > maxRoti) {
                maxRoti = produk[i].totalJual;
            }
            i++;
        }

        rataKeseluruhan = (double)totalKeseluruhan / jmlRoti;

        // Proses 2 & 4: Total & rata-rata per hari, serta hari tertinggi
        maxHari = -1;
        j = 0;
        while (j < jmlHari) {
            totalHari[j] = 0;
            i = 0;
            while (i < jmlRoti) {
                totalHari[j] = totalHari[j] + penjualan[i][j];
                i++;
            }

            rataHari[j] = (double)totalHari[j] / jmlRoti;

            if (totalHari[j] > maxHari) {
                maxHari = totalHari[j];
            }
            j++;
        }

        // Output 1: Tabel Matriks Penjualan
        cout << "\n====================================================================\n";
        cout << "                      TABEL PENJUALAN ROTI                          \n";
        cout << "====================================================================\n";

        cout << left << setw(16) << "Jenis Roti";
        j = 0;
        while (j < jmlHari) {
            cout << "H" << setw(4) << j + 1;
            j++;
        }
        cout << "| Total | Rata-rata\n";
        cout << "--------------------------------------------------------------------\n";

        cout << fixed << setprecision(1);
        i = 0;
        while (i < jmlRoti) {
            cout << left << setw(16) << produk[i].nama;
            j = 0;
            while (j < jmlHari) {
                cout << setw(5) << penjualan[i][j];
                j++;
            }
            cout << "| " << setw(5) << produk[i].totalJual << " | " << produk[i].rataRata << "/hari\n";
            i++;
        }

        // Output 2: Total Penjualan per Hari
        cout << "\n====================================================================\n";
        cout << "                     REKAP PENJUALAN PER HARI                       \n";
        cout << "====================================================================\n";
        j = 0;
        while (j < jmlHari) {
            cout << "Hari ke-" << setw(2) << j + 1 << " : "
                 << setw(4) << totalHari[j] << " pcs (Rata-rata harian: " << rataHari[j] << " pcs/roti)\n";
            j++;
        }

        // Output 3: Hasil Analisis & Tantangan
        cout << "\n====================================================================\n";
        cout << "                          HASIL ANALISIS                            \n";
        cout << "====================================================================\n";

        // Tugas 3: Produk paling laris
        cout << "1. Produk Paling Laris (" << maxRoti << " pcs):\n";
        i = 0;
        while (i < jmlRoti) {
            if (produk[i].totalJual == maxRoti) {
                cout << "   - " << produk[i].nama << " (Rata-rata " << produk[i].rataRata << " pcs/hari)\n";
            }
            i++;
        }

        // Tugas 4: Hari dengan penjualan tertinggi
        cout << "\n2. Hari dengan Penjualan Tertinggi (" << maxHari << " pcs):\n";
        j = 0;
        while (j < jmlHari) {
            if (totalHari[j] == maxHari) {
                cout << "   - Hari ke-" << j + 1 << "\n";
            }
            j++;
        }

        // Tugas 6: Produk yang penjualannya selalu di bawah rata-rata harian
        cout << "\n3. Produk yang Penjualannya Selalu di Bawah Rata-rata Harian:\n";
        adaBawahRata = false;
        i = 0;
        while (i < jmlRoti) {
            selaluDiBawah = true;
            j = 0;
            while (j < jmlHari) {
                if (penjualan[i][j] >= rataHari[j]) {
                    selaluDiBawah = false;
                }
                j++;
            }

            if (selaluDiBawah) {
                cout << "   - " << produk[i].nama << " (Total: " << produk[i].totalJual << " pcs)\n";
                adaBawahRata = true;
            }
            i++;
        }
        if (!adaBawahRata) {
            cout << "   - Tidak ada\n";
        }

        // Tantangan: Rekomendasi produk untuk promosi tambahan
        cout << "\n4. [REKOMENDASI] Produk yang Perlu Promosi Tambahan\n";
        cout << "   (Total penjualan di bawah rata-rata semua produk: " << rataKeseluruhan << " pcs):\n";
        adaPromo = false;
        i = 0;
        while (i < jmlRoti) {
            if (produk[i].totalJual < rataKeseluruhan) {
                produk[i].butuhPromo = true;
                cout << "   - " << produk[i].nama << " (Total: " << produk[i].totalJual
                     << " pcs | Rata-rata: " << produk[i].rataRata << " pcs/hari)\n";
                adaPromo = true;
            } else {
                produk[i].butuhPromo = false;
            }
            i++;
        }
        if (!adaPromo) {
            cout << "   - Semua produk penjualannya merata, tidak ada yang tertinggal\n";
        }

        cout << "====================================================================\n\n";
        cout << "Apakah ingin mengulangi program? (y/n): ";
        cin >> ulang;
        cout << endl;
    }

    cout << "Program selesai.\n";
    return 0;
}
