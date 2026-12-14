/*
============================================================
JUDUL:
Program Monitoring & Visualisasi Area Parkir (Array 2D, Struct, Fungsi dan Prosedur)

KAMUS:
    type BarisParkir <
        terisi : integer,
        kosong : integer
    >

    baris  : array [0..19] of BarisParkir
    parkir : array [0..19, 0..19] of integer
    jmlBaris, jmlSlot, totalTerisi, totalKosong, maxTerisi, maxKosong : integer
    ulang : char

DEKLARASI FUNGSI / PROSEDUR:
    function inputTerbatas(input prompt : string, input minVal : integer, input maxVal : integer, input errPrompt : string) -> integer
        // Meminta input bilangan bulat dalam rentang [minVal..maxVal] dengan validasi while.

    procedure inputStatusParkir(input/output parkir : array [0..19, 0..19] of integer, input jmlBaris : integer, input jmlSlot : integer)
        // Meminta input status tiap slot parkir (0 = Kosong, 1 = Terisi).

    function hitungStatistikParkir(input parkir : array [0..19, 0..19] of integer, output baris : array of BarisParkir, input jmlBaris : integer, input jmlSlot : integer, output totalKosong : integer, output maxTerisi : integer, output maxKosong : integer) -> integer
        // Menghitung terisi/kosong tiap baris, maxTerisi, maxKosong, totalKosong,
        // serta mengembalikan total motor terparkir (totalTerisi).

    procedure tampilDenahParkir(input parkir : array [0..19, 0..19] of integer, input baris : array of BarisParkir, input jmlBaris : integer, input jmlSlot : integer)
        // Menampilkan visualisasi denah parkir dengan tanda [X] (terisi) dan [ ] (kosong).

    procedure tampilAnalisisParkir(input baris : array of BarisParkir, input jmlBaris : integer, input jmlSlot : integer, input totalTerisi : integer, input totalKosong : integer, input maxTerisi : integer, input maxKosong : integer)
        // Menampilkan ringkasan kapasitas, baris terpadat, kosong terbanyak, dan info baris yang masih tersedia.

DESKRIPSI:
    ulang <- 'y'
    while (ulang == 'y' atau ulang == 'Y') do
        tampilkan header program
        jmlBaris <- inputTerbatas("Masukkan jumlah baris parkir (kasus = 5)         : ", 1, 20, "Tidak valid. Masukkan angka 1-20                 : ")
        jmlSlot  <- inputTerbatas("Masukkan jumlah slot per baris (kasus = 10)      : ", 1, 20, "Tidak valid. Masukkan angka 1-20                 : ")
        inputStatusParkir(parkir, jmlBaris, jmlSlot)
        totalTerisi <- hitungStatistikParkir(parkir, baris, jmlBaris, jmlSlot, totalKosong, maxTerisi, maxKosong)
        tampilDenahParkir(parkir, baris, jmlBaris, jmlSlot)
        tampilAnalisisParkir(baris, jmlBaris, jmlSlot, totalTerisi, totalKosong, maxTerisi, maxKosong)
        input(ulang)
    endwhile
    output("Program selesai.")
    return 0
============================================================
*/

#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

struct BarisParkir {
    int terisi;
    int kosong;
};

int inputTerbatas(const string &prompt, int minVal, int maxVal, const string &errPrompt) {
    int val;
    cout << prompt;
    cin >> val;
    while (val < minVal || val > maxVal) {
        cout << errPrompt;
        cin >> val;
    }
    return val;
}

void inputStatusParkir(int parkir[][20], int jmlBaris, int jmlSlot) {
    cout << "\n--- Input Status Parkir (0 = Kosong, 1 = Terisi) ---\n";
    int i = 0;
    while (i < jmlBaris) {
        cout << "\nBaris Parkir ke-" << i + 1 << ":\n";
        int j = 0;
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
}

int hitungStatistikParkir(const int parkir[][20], BarisParkir baris[], int jmlBaris, int jmlSlot,
                          int &totalKosong, int &maxTerisi, int &maxKosong) {
    int totalTerisi = 0;
    totalKosong = 0;
    maxTerisi   = -1;
    maxKosong   = -1;

    int i = 0;
    while (i < jmlBaris) {
        baris[i].terisi = 0;
        baris[i].kosong = 0;

        int j = 0;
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
    return totalTerisi;
}

void tampilDenahParkir(const int parkir[][20], const BarisParkir baris[], int jmlBaris, int jmlSlot) {
    cout << "\n====================================================================\n";
    cout << "                      VISUALISASI DENAH PARKIR                      \n";
    cout << "                   Keterangan: [X] Terisi | [ ] Kosong              \n";
    cout << "====================================================================\n";

    cout << left << setw(11) << "Baris";
    int j = 0;
    while (j < jmlSlot) {
        cout << setw(4) << j + 1;
        j++;
    }
    cout << "| Terisi | Kosong\n";
    cout << "--------------------------------------------------------------------\n";

    int i = 0;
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
}

void tampilAnalisisParkir(const BarisParkir baris[], int jmlBaris, int jmlSlot,
                          int totalTerisi, int totalKosong, int maxTerisi, int maxKosong) {
    cout << "\n====================================================================\n";
    cout << "                       REKAP & ANALISIS PARKIR                      \n";
    cout << "====================================================================\n";
    cout << "Total Kapasitas Parkir : " << (jmlBaris * jmlSlot) << " slot\n";
    cout << "Jumlah Motor Terparkir : " << totalTerisi << " motor\n";
    cout << "Jumlah Tempat Kosong   : " << totalKosong << " slot\n";

    cout << "\n1. Baris Parkir Paling Padat (" << maxTerisi << " motor terparkir):\n";
    int i = 0;
    while (i < jmlBaris) {
        if (baris[i].terisi == maxTerisi) {
            cout << "   - Baris ke-" << i + 1 << "\n";
        }
        i++;
    }

    cout << "\n2. Baris dengan Tempat Kosong Terbanyak (" << maxKosong << " slot kosong):\n";
    i = 0;
    while (i < jmlBaris) {
        if (baris[i].kosong == maxKosong) {
            cout << "   - Baris ke-" << i + 1 << "\n";
        }
        i++;
    }

    cout << "\n3. [INFO PETUGAS] Baris Parkir yang Masih Memiliki Kapasitas:\n";
    bool adaKapasitas = false;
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
}

int main() {
    BarisParkir baris[20];
    int parkir[20][20];

    char ulang = 'y';
    while (ulang == 'y' || ulang == 'Y') {
        cout << "====================================================================\n";
        cout << "               SISTEM MONITORING & DENAH AREA PARKIR                \n";
        cout << "====================================================================\n";

        int jmlBaris = inputTerbatas("Masukkan jumlah baris parkir (kasus = 5)         : ", 1, 20,
                                     "Tidak valid. Masukkan angka 1-20                 : ");
        int jmlSlot = inputTerbatas("Masukkan jumlah slot per baris (kasus = 10)      : ", 1, 20,
                                    "Tidak valid. Masukkan angka 1-20                 : ");

        inputStatusParkir(parkir, jmlBaris, jmlSlot);

        int totalKosong, maxTerisi, maxKosong;
        int totalTerisi = hitungStatistikParkir(parkir, baris, jmlBaris, jmlSlot,
                                                totalKosong, maxTerisi, maxKosong);

        tampilDenahParkir(parkir, baris, jmlBaris, jmlSlot);
        tampilAnalisisParkir(baris, jmlBaris, jmlSlot,
                             totalTerisi, totalKosong, maxTerisi, maxKosong);

        cout << "Apakah ingin mengulangi program? (y/n): ";
        cin >> ulang;
        cout << endl;
    }

    cout << "Program selesai.\n";
    return 0;
}
