/*
============================================================
JUDUL:
Program Monitoring & Visualisasi Area Parkir (Array 2D, Struct, While)

KAMUS:
    type BarisParkir <
        terisi : integer,
        kosong : integer
    >

    baris  : array [0..19] of BarisParkir
    parkir : array [0..19, 0..19] of integer
    jmlBaris, jmlSlot, i, j : integer
    totalTerisi, totalKosong : integer
    maxTerisi, maxKosong : integer
    adaKapasitas : boolean
    ulang : char

DESKRIPSI:
    ulang <- 'y'

    while (ulang == 'y' atau ulang == 'Y') do
        input(jmlBaris)
        while (jmlBaris <= 0 atau jmlBaris > 20) do
            output("Jumlah baris harus 1-20")
            input(jmlBaris)
        endwhile

        input(jmlSlot)
        while (jmlSlot <= 0 atau jmlSlot > 20) do
            output("Jumlah tempat parkir per baris harus 1-20")
            input(jmlSlot)
        endwhile

        // 1. Input Status Setiap Tempat Parkir (0 = Kosong, 1 = Terisi)
        i <- 0
        while (i < jmlBaris) do
            j <- 0
            while (j < jmlSlot) do
                input(parkir[i][j])
                while (parkir[i][j] != 0 dan parkir[i][j] != 1) do
                    output("Input salah! Masukkan 0 (Kosong) atau 1 (Terisi)")
                    input(parkir[i][j])
                endwhile
                j <- j + 1
            endwhile
            i <- i + 1
        endwhile

        // 2, 3, 4, 5. Hitung Total Terisi, Kosong, Baris Terpadat, & Kosong Terbanyak
        totalTerisi <- 0
        totalKosong <- 0
        maxTerisi   <- -1
        maxKosong   <- -1

        i <- 0
        while (i < jmlBaris) do
            baris[i].terisi <- 0
            baris[i].kosong <- 0

            j <- 0
            while (j < jmlSlot) do
                if (parkir[i][j] == 1) then
                    baris[i].terisi <- baris[i].terisi + 1
                else
                    baris[i].kosong <- baris[i].kosong + 1
                endif
                j <- j + 1
            endwhile

            totalTerisi <- totalTerisi + baris[i].terisi
            totalKosong <- totalKosong + baris[i].kosong

            if (baris[i].terisi > maxTerisi) then
                maxTerisi <- baris[i].terisi
            endif
            if (baris[i].kosong > maxKosong) then
                maxKosong <- baris[i].kosong
            endif

            i <- i + 1
        endwhile

        // 6. Tampilkan Visualisasi Denah Parkir & Hasil Analisis
        output(denah parkir, totalTerisi, totalKosong, baris terpadat, baris kosong terbanyak)

        // Tantangan: Baris yang Masih Memiliki Kapasitas
        adaKapasitas <- false
        i <- 0
        while (i < jmlBaris) do
            if (baris[i].kosong > 0) then
                output("Baris ke-", i + 1, "sisa", baris[i].kosong, "slot")
                adaKapasitas <- true
            endif
            i <- i + 1
        endwhile
        if (adaKapasitas == false) then
            output("Area parkir penuh total")
        endif

        input(ulang)
    endwhile
============================================================
*/

#include <iostream>
#include <iomanip>

using namespace std;

struct BarisParkir {
    int terisi;
    int kosong;
};

int main() {
    BarisParkir baris[20];
    int parkir[20][20]; // [baris = baris parkir][kolom = nomor tempat parkir]

    int jmlBaris, jmlSlot, i, j;
    int totalTerisi, totalKosong;
    int maxTerisi, maxKosong;
    bool adaKapasitas;
    char ulang = 'y';

    while (ulang == 'y' || ulang == 'Y') {
        cout << "====================================================================\n";
        cout << "               SISTEM MONITORING & DENAH AREA PARKIR                \n";
        cout << "====================================================================\n";

        cout << "Masukkan jumlah baris parkir (kasus = 5)         : ";
        cin >> jmlBaris;
        while (jmlBaris <= 0 || jmlBaris > 20) {
            cout << "Tidak valid. Masukkan angka 1-20                 : ";
            cin >> jmlBaris;
        }

        cout << "Masukkan jumlah slot per baris (kasus = 10)      : ";
        cin >> jmlSlot;
        while (jmlSlot <= 0 || jmlSlot > 20) {
            cout << "Tidak valid. Masukkan angka 1-20                 : ";
            cin >> jmlSlot;
        }

        // 1. Input Status Setiap Tempat Parkir
        cout << "\n--- Input Status Parkir (0 = Kosong, 1 = Terisi) ---\n";
        i = 0;
        while (i < jmlBaris) {
            cout << "\nBaris Parkir ke-" << i + 1 << ":\n";
            j = 0;
            while (j < jmlSlot) {
                cout << "  Slot " << setw(2) << j + 1 << " (0/1) : ";
                cin >> parkir[i][j];

                while (parkir[i][j] != 0 && parkir[i][j] != 1) {
                    cout << "  Input salah! Masukkan 0 (Kosong) atau 1 (Terisi): ";
                    cin >> parkir[i][j];
                }
                j++;
            }
            i++;
        }

        // 2, 3, 4, 5. Hitung Total Terisi, Kosong, Baris Terpadat, & Kosong Terbanyak
        totalTerisi = 0;
        totalKosong = 0;
        maxTerisi   = -1;
        maxKosong   = -1;

        i = 0;
        while (i < jmlBaris) {
            baris[i].terisi = 0;
            baris[i].kosong = 0;

            j = 0;
            while (j < jmlSlot) {
                if (parkir[i][j] == 1) {
                    baris[i].terisi++;
                } else {
                    baris[i].kosong++;
                }
                j++;
            }

            totalTerisi = totalTerisi + baris[i].terisi;
            totalKosong = totalKosong + baris[i].kosong;

            if (baris[i].terisi > maxTerisi) {
                maxTerisi = baris[i].terisi;
            }
            if (baris[i].kosong > maxKosong) {
                maxKosong = baris[i].kosong;
            }
            i++;
        }

        // 6. Visualisasi Denah Parkir
        cout << "\n====================================================================\n";
        cout << "                      VISUALISASI DENAH PARKIR                      \n";
        cout << "                   Keterangan: [X] Terisi | [ ] Kosong              \n";
        cout << "====================================================================\n";

        cout << left << setw(11) << "Baris";
        j = 0;
        while (j < jmlSlot) {
            cout << setw(4) << j + 1;
            j++;
        }
        cout << "| Terisi | Kosong\n";
        cout << "--------------------------------------------------------------------\n";

        i = 0;
        while (i < jmlBaris) {
            cout << "Baris " << left << setw(5) << i + 1;
            j = 0;
            while (j < jmlSlot) {
                if (parkir[i][j] == 1) {
                    cout << "[X] ";
                } else {
                    cout << "[ ] ";
                }
                j++;
            }
            cout << "| " << setw(6) << baris[i].terisi << " | " << baris[i].kosong << "\n";
            i++;
        }

        // Hasil Ringkasan & Analisis
        cout << "\n====================================================================\n";
        cout << "                       REKAP & ANALISIS PARKIR                      \n";
        cout << "====================================================================\n";
        cout << "Total Kapasitas Parkir : " << (jmlBaris * jmlSlot) << " slot\n";
        cout << "Jumlah Motor Terparkir : " << totalTerisi << " motor\n";
        cout << "Jumlah Tempat Kosong   : " << totalKosong << " slot\n";

        // Baris paling padat
        cout << "\n1. Baris Parkir Paling Padat (" << maxTerisi << " motor terparkir):\n";
        i = 0;
        while (i < jmlBaris) {
            if (baris[i].terisi == maxTerisi) {
                cout << "   - Baris ke-" << i + 1 << "\n";
            }
            i++;
        }

        // Baris dengan tempat kosong terbanyak
        cout << "\n2. Baris dengan Tempat Kosong Terbanyak (" << maxKosong << " slot kosong):\n";
        i = 0;
        while (i < jmlBaris) {
            if (baris[i].kosong == maxKosong) {
                cout << "   - Baris ke-" << i + 1 << "\n";
            }
            i++;
        }

        // Tantangan: Baris yang masih memiliki kapasitas
        cout << "\n3. [INFO PETUGAS] Baris Parkir yang Masih Memiliki Kapasitas:\n";
        adaKapasitas = false;
        i = 0;
        while (i < jmlBaris) {
            if (baris[i].kosong > 0) {
                cout << "   - Baris ke-" << i + 1 << " (Tersedia " << baris[i].kosong << " slot kosong)\n";
                adaKapasitas = true;
            }
            i++;
        }
        if (!adaKapasitas) {
            cout << "   - PENUH! Tidak ada baris yang memiliki slot kosong.\n";
        }

        cout << "====================================================================\n\n";
        cout << "Apakah ingin mengulangi program? (y/n): ";
        cin >> ulang;
        cout << endl;
    }

    cout << "Program selesai.\n";
    return 0;
}
