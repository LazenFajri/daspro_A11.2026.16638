/*
============================================================
JUDUL:
Program Pencatatan & Analisis Suhu Ruangan (Array 2D, Struct, While)

KAMUS:
    type Ruangan <
        nama     : string,
        rataRata : real,
        lewat30  : integer
    >

    ruang    : array [0..49] of Ruangan
    suhu     : array [0..49, 0..30] of real
    rataHari : array [0..30] of real
    jmlRuang, jmlHari, i, j, totalLewat30 : integer
    total, suhuMax, suhuMin, maxRataRuang, maxRataHari : real
    ulang : char

DESKRIPSI:
    ulang <- 'y'

    while (ulang == 'y' atau ulang == 'Y') do
        input(jmlRuang)
        while (jmlRuang <= 0 atau jmlRuang > 50) do
            output("Jumlah ruangan harus 1-50")
            input(jmlRuang)
        endwhile

        input(jmlHari)
        while (jmlHari <= 0 atau jmlHari > 31) do
            output("Jumlah hari harus 1-31")
            input(jmlHari)
        endwhile

        // 1. Input Nama Ruangan dan Suhu Harian (Array 2D)
        i <- 0
        while (i < jmlRuang) do
            input(ruang[i].nama)
            j <- 0
            while (j < jmlHari) do
                input(suhu[i][j])
                j <- j + 1
            endwhile
            i <- i + 1
        endwhile

        // 2, 3, 4, 5. Hitung Rata-rata Ruangan, Suhu Max/Min, & Frekuensi > 30°C
        suhuMax <- suhu[0][0]
        suhuMin <- suhu[0][0]
        maxRataRuang <- -999
        totalLewat30 <- 0

        i <- 0
        while (i < jmlRuang) do
            total <- 0
            ruang[i].lewat30 <- 0
            j <- 0
            while (j < jmlHari) do
                total <- total + suhu[i][j]

                if (suhu[i][j] > suhuMax) then
                    suhuMax <- suhu[i][j]
                endif
                if (suhu[i][j] < suhuMin) then
                    suhuMin <- suhu[i][j]
                endif
                if (suhu[i][j] > 30) then
                    ruang[i].lewat30 <- ruang[i].lewat30 + 1
                    totalLewat30 <- totalLewat30 + 1
                endif
                j <- j + 1
            endwhile

            ruang[i].rataRata <- total / jmlHari
            if (ruang[i].rataRata > maxRataRuang) then
                maxRataRuang <- ruang[i].rataRata
            endif
            i <- i + 1
        endwhile

        // 6. Hitung Rata-rata Suhu per Hari & Cari Hari Terpanas
        maxRataHari <- -999
        j <- 0
        while (j < jmlHari) do
            total <- 0
            i <- 0
            while (i < jmlRuang) do
                total <- total + suhu[i][j]
                i <- i + 1
            endwhile

            rataHari[j] <- total / jmlRuang
            if (rataHari[j] > maxRataHari) then
                maxRataHari <- rataHari[j]
            endif
            j <- j + 1
        endwhile

        // Tampilkan Tabel Suhu, Rekap Harian, dan Hasil Analisis
        output(tabel suhu, rata-rata harian, suhu max/min, ruangan terpanas, frekuensi > 30°C, hari terpanas)

        input(ulang)
    endwhile
============================================================
*/

#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

struct Ruangan {
    string nama;
    double rataRata;
    int lewat30;
};

int main() {
    Ruangan ruang[50];
    double suhu[50][31];  // [baris = ruangan][kolom = hari]
    double rataHari[31];

    int jmlRuang, jmlHari, i, j, totalLewat30;
    double total, suhuMax, suhuMin, maxRataRuang, maxRataHari;
    char ulang = 'y';

    while (ulang == 'y' || ulang == 'Y') {
        cout << "====================================================================\n";
        cout << "               SISTEM MONITORING & ANALISIS SUHU RUANGAN            \n";
        cout << "====================================================================\n";

        cout << "Masukkan jumlah ruangan (kasus = 5) : ";
        cin >> jmlRuang;
        while (jmlRuang <= 0 || jmlRuang > 50) {
            cout << "Tidak valid. Masukkan angka 1-50    : ";
            cin >> jmlRuang;
        }

        cout << "Masukkan jumlah hari (kasus = 7)    : ";
        cin >> jmlHari;
        while (jmlHari <= 0 || jmlHari > 31) {
            cout << "Tidak valid. Masukkan angka 1-31    : ";
            cin >> jmlHari;
        }

        cin.ignore();

        // 1. Input Nama Ruangan dan Suhu per Hari
        cout << "\n--- Input Suhu Ruangan (dalam derajat Celcius) ---\n";
        i = 0;
        while (i < jmlRuang) {
            cout << "\nNama Ruangan ke-" << i + 1 << " : ";
            getline(cin, ruang[i].nama);

            j = 0;
            while (j < jmlHari) {
                cout << "  Suhu Hari ke-" << j + 1 << " (C) : ";
                cin >> suhu[i][j];
                j++;
            }
            cin.ignore();
            i++;
        }

        // 2, 3, 4, 5. Hitung Rata-rata Ruangan, Suhu Max/Min, & Frekuensi > 30°C
        suhuMax = suhu[0][0];
        suhuMin = suhu[0][0];
        maxRataRuang = -999.0;
        totalLewat30 = 0;

        i = 0;
        while (i < jmlRuang) {
            total = 0.0;
            ruang[i].lewat30 = 0;

            j = 0;
            while (j < jmlHari) {
                total = total + suhu[i][j];

                if (suhu[i][j] > suhuMax) {
                    suhuMax = suhu[i][j];
                }
                if (suhu[i][j] < suhuMin) {
                    suhuMin = suhu[i][j];
                }
                if (suhu[i][j] > 30.0) {
                    ruang[i].lewat30++;
                    totalLewat30++;
                }
                j++;
            }

            ruang[i].rataRata = total / jmlHari;
            if (ruang[i].rataRata > maxRataRuang) {
                maxRataRuang = ruang[i].rataRata;
            }
            i++;
        }

        // 6. Hitung Rata-rata per Hari & Cari Hari dengan Rata-rata Tertinggi
        maxRataHari = -999.0;
        j = 0;
        while (j < jmlHari) {
            total = 0.0;
            i = 0;
            while (i < jmlRuang) {
                total = total + suhu[i][j];
                i++;
            }

            rataHari[j] = total / jmlRuang;
            if (rataHari[j] > maxRataHari) {
                maxRataHari = rataHari[j];
            }
            j++;
        }

        // Output 1: Tabel Matriks Suhu
        cout << "\n====================================================================\n";
        cout << "                      TABEL SUHU RUANGAN (C)                        \n";
        cout << "====================================================================\n";

        cout << left << setw(15) << "Ruangan";
        j = 0;
        while (j < jmlHari) {
            cout << "H" << setw(5) << j + 1;
            j++;
        }
        cout << "| Rata-rata | >30C\n";
        cout << "--------------------------------------------------------------------\n";

        cout << fixed << setprecision(1);
        i = 0;
        while (i < jmlRuang) {
            cout << left << setw(15) << ruang[i].nama;
            j = 0;
            while (j < jmlHari) {
                cout << setw(6) << suhu[i][j];
                j++;
            }
            cout << "| " << setw(7) << ruang[i].rataRata << " C | " << ruang[i].lewat30 << "x\n";
            i++;
        }

        // Output 2: Rata-rata Suhu per Hari
        cout << "\n====================================================================\n";
        cout << "                     RATA-RATA SUHU PER HARI                        \n";
        cout << "====================================================================\n";
        j = 0;
        while (j < jmlHari) {
            cout << "Hari ke-" << setw(2) << j + 1 << " : " << rataHari[j] << " C\n";
            j++;
        }

        // Output 3: Hasil Analisis
        cout << "\n====================================================================\n";
        cout << "                          HASIL ANALISIS                            \n";
        cout << "====================================================================\n";

        // Tugas 3: Suhu tertinggi & terendah
        cout << "1. Suhu Tertinggi Keseluruhan : " << suhuMax << " C\n";
        cout << "   Suhu Terendah Keseluruhan  : " << suhuMin << " C\n";

        // Tugas 4: Ruangan paling panas (berdasarkan rata-rata tertinggi)
        cout << "\n2. Ruangan Paling Panas (Rata-rata " << maxRataRuang << " C):\n";
        i = 0;
        while (i < jmlRuang) {
            if (ruang[i].rataRata == maxRataRuang) {
                cout << "   - " << ruang[i].nama << "\n";
            }
            i++;
        }

        // Tugas 5: Jumlah kejadian suhu melebihi 30°C
        cout << "\n3. Total Kejadian Suhu Melebihi 30 C : " << totalLewat30 << " kali\n";

        // Tugas 6: Hari dengan rata-rata suhu tertinggi
        cout << "\n4. Hari dengan Rata-rata Suhu Tertinggi (" << maxRataHari << " C):\n";
        j = 0;
        while (j < jmlHari) {
            if (rataHari[j] == maxRataHari) {
                cout << "   - Hari ke-" << j + 1 << "\n";
            }
            j++;
        }

        cout << "====================================================================\n\n";
        cout << "Apakah ingin mengulangi program? (y/n): ";
        cin >> ulang;
        cout << endl;
    }

    cout << "Program selesai.\n";
    return 0;
}
