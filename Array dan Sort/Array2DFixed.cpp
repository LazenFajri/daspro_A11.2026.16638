/*
============================================================
JUDUL:
Program Pendataan & Analisis Nilai Mahasiswa (Array 2D, Struct, While)

KAMUS:
    type Mahasiswa <
        nama : string
    >

    type StatistikMatkul <
        namaMatkul : string,
        rataRata   : real,
        tertinggi  : integer,
        terendah   : integer
    >

    mhs    : array [0..49] of Mahasiswa
    matkul : array [0..9] of StatistikMatkul
    nilai  : array [0..49, 0..9] of integer
    jmlMhs, jmlMatkul, i, j, total : integer
    semuaTertinggi, semuaTerendah  : boolean
    adaPandai, adaPerhatian        : boolean
    ulang : char

DESKRIPSI:
    ulang <- 'y'

    while (ulang == 'y' atau ulang == 'Y') do
        input(jmlMhs)
        while (jmlMhs <= 0 atau jmlMhs > 50) do
            output("Jumlah mahasiswa harus 1-50")
            input(jmlMhs)
        endwhile

        input(jmlMatkul)
        while (jmlMatkul <= 0 atau jmlMatkul > 10) do
            output("Jumlah mata kuliah harus 1-10")
            input(jmlMatkul)
        endwhile

        // Input Nama Mata Kuliah
        j <- 0
        while (j < jmlMatkul) do
            input(matkul[j].namaMatkul)
            j <- j + 1
        endwhile

        // Input Nama Mahasiswa dan Nilai (Array 2D)
        i <- 0
        while (i < jmlMhs) do
            input(mhs[i].nama)
            j <- 0
            while (j < jmlMatkul) do
                input(nilai[i][j])
                while (nilai[i][j] < 0 atau nilai[i][j] > 100) do
                    output("Nilai harus 0-100!")
                    input(nilai[i][j])
                endwhile
                j <- j + 1
            endwhile
            i <- i + 1
        endwhile

        // Hitung Rata-rata, Tertinggi, dan Terendah per Mata Kuliah
        j <- 0
        while (j < jmlMatkul) do
            total <- 0
            matkul[j].tertinggi <- nilai[0][j]
            matkul[j].terendah  <- nilai[0][j]

            i <- 0
            while (i < jmlMhs) do
                total <- total + nilai[i][j]
                if (nilai[i][j] > matkul[j].tertinggi) then
                    matkul[j].tertinggi <- nilai[i][j]
                endif
                if (nilai[i][j] < matkul[j].terendah) then
                    matkul[j].terendah <- nilai[i][j]
                endif
                i <- i + 1
            endwhile

            matkul[j].rataRata <- total / jmlMhs
            j <- j + 1
        endwhile

        // Tampilkan Tabel Nilai & Statistik per Mata Kuliah
        output(tabel nilai dan statistik matkul)

        // Cari Mahasiswa Paling Pandai (tertinggi di semua matkul)
        adaPandai <- false
        i <- 0
        while (i < jmlMhs) do
            semuaTertinggi <- true
            j <- 0
            while (j < jmlMatkul) do
                if (nilai[i][j] != matkul[j].tertinggi) then
                    semuaTertinggi <- false
                endif
                j <- j + 1
            endwhile

            if (semuaTertinggi == true) then
                output(mhs[i].nama)
                adaPandai <- true
            endif
            i <- i + 1
        endwhile
        if (adaPandai == false) then
            output("Tidak ada mahasiswa yang tertinggi di semua mata kuliah")
        endif

        // Cari Mahasiswa Perlu Perhatian (terendah di semua matkul)
        adaPerhatian <- false
        i <- 0
        while (i < jmlMhs) do
            semuaTerendah <- true
            j <- 0
            while (j < jmlMatkul) do
                if (nilai[i][j] != matkul[j].terendah) then
                    semuaTerendah <- false
                endif
                j <- j + 1
            endwhile

            if (semuaTerendah == true) then
                output(mhs[i].nama)
                adaPerhatian <- true
            endif
            i <- i + 1
        endwhile
        if (adaPerhatian == false) then
            output("Tidak ada mahasiswa yang terendah di semua mata kuliah")
        endif

        input(ulang)
    endwhile
============================================================
*/

#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

struct Mahasiswa {
    string nama;
};

struct StatistikMatkul {
    string namaMatkul;
    double rataRata;
    int tertinggi;
    int terendah;
};

int main() {
    Mahasiswa mhs[50];
    StatistikMatkul matkul[10];
    int nilai[50][10]; // [baris = mahasiswa][kolom = mata kuliah]

    int jmlMhs, jmlMatkul, i, j, total;
    bool semuaTertinggi, semuaTerendah;
    bool adaPandai, adaPerhatian;
    char ulang = 'y';

    while (ulang == 'y' || ulang == 'Y') {
        cout << "========================================================\n";
        cout << "         PENDATAAN & ANALISIS NILAI MAHASISWA           \n";
        cout << "========================================================\n";

        cout << "Masukkan jumlah mahasiswa (1-50)   : ";
        cin >> jmlMhs;
        while (jmlMhs <= 0 || jmlMhs > 50) {
            cout << "Tidak valid. Masukkan angka 1-50   : ";
            cin >> jmlMhs;
        }

        cout << "Masukkan jumlah mata kuliah (1-10) : ";
        cin >> jmlMatkul;
        while (jmlMatkul <= 0 || jmlMatkul > 10) {
            cout << "Tidak valid. Masukkan angka 1-10   : ";
            cin >> jmlMatkul;
        }

        cin.ignore(); // Bersihkan newline sebelum getline

        // 1. Input Nama Mata Kuliah
        cout << "\n--- Input Nama Mata Kuliah ---\n";
        j = 0;
        while (j < jmlMatkul) {
            cout << "Nama mata kuliah ke-" << j + 1 << " : ";
            getline(cin, matkul[j].namaMatkul);
            j++;
        }

        // 2. Input Data Mahasiswa dan Nilai (Array 2D)
        cout << "\n--- Input Nilai Mahasiswa ---\n";
        i = 0;
        while (i < jmlMhs) {
            cout << "\nNama Mahasiswa ke-" << i + 1 << " : ";
            getline(cin, mhs[i].nama);

            j = 0;
            while (j < jmlMatkul) {
                cout << "  Nilai " << matkul[j].namaMatkul << " (0-100) : ";
                cin >> nilai[i][j];

                while (nilai[i][j] < 0 || nilai[i][j] > 100) {
                    cout << "  Nilai harus 0-100! Masukkan ulang : ";
                    cin >> nilai[i][j];
                }
                j++;
            }
            cin.ignore(); // Bersihkan newline untuk nama mahasiswa berikutnya
            i++;
        }

        // 3. Hitung Rata-rata, Tertinggi, dan Terendah per Mata Kuliah
        j = 0;
        while (j < jmlMatkul) {
            total = 0;
            matkul[j].tertinggi = nilai[0][j];
            matkul[j].terendah  = nilai[0][j];

            i = 0;
            while (i < jmlMhs) {
                total = total + nilai[i][j];

                if (nilai[i][j] > matkul[j].tertinggi) {
                    matkul[j].tertinggi = nilai[i][j];
                }
                if (nilai[i][j] < matkul[j].terendah) {
                    matkul[j].terendah = nilai[i][j];
                }
                i++;
            }

            matkul[j].rataRata = (double)total / jmlMhs;
            j++;
        }

        // 4. Tampilkan Tabel Nilai
        cout << "\n========================================================\n";
        cout << "                 TABEL NILAI MAHASISWA                  \n";
        cout << "========================================================\n";

        cout << left << setw(16) << "Mahasiswa";
        j = 0;
        while (j < jmlMatkul) {
            cout << setw(12) << matkul[j].namaMatkul;
            j++;
        }
        cout << "\n--------------------------------------------------------\n";

        i = 0;
        while (i < jmlMhs) {
            cout << left << setw(16) << mhs[i].nama;
            j = 0;
            while (j < jmlMatkul) {
                cout << setw(12) << nilai[i][j];
                j++;
            }
            cout << endl;
            i++;
        }

        // 5. Tampilkan Statistik per Mata Kuliah
        cout << "\n========================================================\n";
        cout << "              STATISTIK PER MATA KULIAH                 \n";
        cout << "========================================================\n";
        cout << left << setw(16) << "Mata Kuliah"
             << setw(12) << "Rata-rata"
             << setw(12) << "Tertinggi"
             << setw(12) << "Terendah" << endl;
        cout << "--------------------------------------------------------\n";

        cout << fixed << setprecision(2);
        j = 0;
        while (j < jmlMatkul) {
            cout << left << setw(16) << matkul[j].namaMatkul
                 << setw(12) << matkul[j].rataRata
                 << setw(12) << matkul[j].tertinggi
                 << setw(12) << matkul[j].terendah << endl;
            j++;
        }

        // 6. Analisis Mahasiswa Paling Pandai & Perlu Perhatian
        cout << "\n========================================================\n";
        cout << "                   ANALISIS MAHASISWA                   \n";
        cout << "========================================================\n";

        // Paling Pandai (tertinggi di semua mata kuliah)
        cout << "Mahasiswa Paling Pandai (tertinggi di semua matkul):\n";
        adaPandai = false;
        i = 0;
        while (i < jmlMhs) {
            semuaTertinggi = true;
            j = 0;
            while (j < jmlMatkul) {
                if (nilai[i][j] != matkul[j].tertinggi) {
                    semuaTertinggi = false;
                }
                j++;
            }

            if (semuaTertinggi) {
                cout << " - " << mhs[i].nama << endl;
                adaPandai = true;
            }
            i++;
        }
        if (!adaPandai) {
            cout << " - Tidak ada (tidak ada yang tertinggi di semua matkul)\n";
        }

        // Perlu Perhatian (terendah di semua mata kuliah)
        cout << "\nMahasiswa Perlu Perhatian (terendah di semua matkul):\n";
        adaPerhatian = false;
        i = 0;
        while (i < jmlMhs) {
            semuaTerendah = true;
            j = 0;
            while (j < jmlMatkul) {
                if (nilai[i][j] != matkul[j].terendah) {
                    semuaTerendah = false;
                }
                j++;
            }

            if (semuaTerendah) {
                cout << " - " << mhs[i].nama << endl;
                adaPerhatian = true;
            }
            i++;
        }
        if (!adaPerhatian) {
            cout << " - Tidak ada (tidak ada yang terendah di semua matkul)\n";
        }

        cout << "========================================================\n\n";
        cout << "Apakah ingin mengulangi program? (y/n): ";
        cin >> ulang;
        cout << endl;
    }

    cout << "Program selesai.\n";
    return 0;
}
