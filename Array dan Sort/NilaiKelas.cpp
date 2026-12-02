/*
============================================================
JUDUL:
Program Penilaian & Pemeringkatan Peserta Lomba (Array 2D, Struct, While)

KAMUS:
    type Peserta <
        nama       : string,
        totalNilai : integer,
        rataRata   : real
    >

    type Kategori <
        nama     : string,
        rataRata : real,
        terendah : integer
    >

    peserta  : array [0..49] of Peserta
    ranking  : array [0..49] of Peserta
    temp     : Peserta
    kategori : array [0..19] of Kategori
    nilai    : array [0..49, 0..19] of integer
    jmlPeserta, jmlKategori, i, j, totalKat : integer
    maxRataKat : real
    adaSempurna : boolean
    ulang : char

DESKRIPSI:
    ulang <- 'y'

    while (ulang == 'y' atau ulang == 'Y') do
        input(jmlPeserta)
        while (jmlPeserta <= 0 atau jmlPeserta > 50) do
            output("Jumlah peserta harus 1-50")
            input(jmlPeserta)
        endwhile

        input(jmlKategori)
        while (jmlKategori <= 0 atau jmlKategori > 20) do
            output("Jumlah kategori harus 1-20")
            input(jmlKategori)
        endwhile

        // Input Nama Kategori
        j <- 0
        while (j < jmlKategori) do
            input(kategori[j].nama)
            j <- j + 1
        endwhile

        // Input Nama Peserta dan Nilai per Kategori (Array 2D)
        i <- 0
        while (i < jmlPeserta) do
            input(peserta[i].nama)
            j <- 0
            while (j < jmlKategori) do
                input(nilai[i][j])
                while (nilai[i][j] < 0 atau nilai[i][j] > 100) do
                    output("Nilai harus 0-100!")
                    input(nilai[i][j])
                endwhile
                j <- j + 1
            endwhile
            i <- i + 1
        endwhile

        // 1 & 2. Hitung Total Nilai dan Rata-rata Setiap Peserta
        i <- 0
        while (i < jmlPeserta) do
            peserta[i].totalNilai <- 0
            j <- 0
            while (j < jmlKategori) do
                peserta[i].totalNilai <- peserta[i].totalNilai + nilai[i][j]
                j <- j + 1
            endwhile
            peserta[i].rataRata <- peserta[i].totalNilai / jmlKategori
            ranking[i] <- peserta[i]
            i <- i + 1
        endwhile

        // 4 & 5. Hitung Rata-rata & Nilai Terendah per Kategori
        maxRataKat <- -1
        j <- 0
        while (j < jmlKategori) do
            totalKat <- 0
            kategori[j].terendah <- nilai[0][j]
            i <- 0
            while (i < jmlPeserta) do
                totalKat <- totalKat + nilai[i][j]
                if (nilai[i][j] < kategori[j].terendah) then
                    kategori[j].terendah <- nilai[i][j]
                endif
                i <- i + 1
            endwhile
            kategori[j].rataRata <- totalKat / jmlPeserta
            if (kategori[j].rataRata > maxRataKat) then
                maxRataKat <- kategori[j].rataRata
            endif
            j <- j + 1
        endwhile

        // Tantangan & 3. Bubble Sort Manual (Descending) untuk Peringkat
        i <- 0
        while (i < jmlPeserta - 1) do
            j <- 0
            while (j < jmlPeserta - i - 1) do
                if (ranking[j].totalNilai < ranking[j + 1].totalNilai) then
                    temp <- ranking[j]
                    ranking[j] <- ranking[j + 1]
                    ranking[j + 1] <- temp
                endif
                j <- j + 1
            endwhile
            i <- i + 1
        endwhile

        // Tampilkan Tabel Nilai, Peringkat, Juara 1-3, Kategori Tertinggi,
        // Nilai Terendah per Kategori, dan Nilai Sempurna (100)
        output(semua hasil analisis)

        input(ulang)
    endwhile
============================================================
*/

#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

struct Peserta {
    string nama;
    int totalNilai;
    double rataRata;
};

struct Kategori {
    string nama;
    double rataRata;
    int terendah;
};

int main() {
    Peserta peserta[50];
    Peserta ranking[50]; // Salinan khusus untuk diurutkan agar data asli tetap utuh
    Peserta temp;
    Kategori kategori[20];
    int nilai[50][20];   // [baris = peserta][kolom = kategori]

    int jmlPeserta, jmlKategori, i, j, totalKat;
    double maxRataKat;
    bool adaSempurna;
    char ulang = 'y';

    while (ulang == 'y' || ulang == 'Y') {
        cout << "====================================================================\n";
        cout << "               SISTEM PENILAIAN & PERINGKAT LOMBA                   \n";
        cout << "====================================================================\n";

        cout << "Masukkan jumlah peserta (kasus = 5)            : ";
        cin >> jmlPeserta;
        while (jmlPeserta <= 0 || jmlPeserta > 50) {
            cout << "Tidak valid. Masukkan angka 1-50               : ";
            cin >> jmlPeserta;
        }

        cout << "Masukkan jumlah kategori penilaian (kasus = 4) : ";
        cin >> jmlKategori;
        while (jmlKategori <= 0 || jmlKategori > 20) {
            cout << "Tidak valid. Masukkan angka 1-20               : ";
            cin >> jmlKategori;
        }

        cin.ignore();

        // Input Nama Kategori Penilaian
        cout << "\n--- Input Nama Kategori Penilaian ---\n";
        j = 0;
        while (j < jmlKategori) {
            cout << "Nama Kategori ke-" << j + 1 << " : ";
            getline(cin, kategori[j].nama);
            j++;
        }

        // Input Nama Peserta dan Nilai (Array 2D)
        cout << "\n--- Input Nilai Peserta (0-100) ---\n";
        i = 0;
        while (i < jmlPeserta) {
            cout << "\nNama Peserta ke-" << i + 1 << " : ";
            getline(cin, peserta[i].nama);

            j = 0;
            while (j < jmlKategori) {
                cout << "  Nilai " << kategori[j].nama << " (0-100) : ";
                cin >> nilai[i][j];

                while (nilai[i][j] < 0 || nilai[i][j] > 100) {
                    cout << "  Nilai harus 0-100! Masukkan ulang : ";
                    cin >> nilai[i][j];
                }
                j++;
            }
            cin.ignore();
            i++;
        }

        // 1 & 2. Hitung Total Nilai dan Rata-rata Setiap Peserta
        i = 0;
        while (i < jmlPeserta) {
            peserta[i].totalNilai = 0;
            j = 0;
            while (j < jmlKategori) {
                peserta[i].totalNilai = peserta[i].totalNilai + nilai[i][j];
                j++;
            }
            peserta[i].rataRata = (double)peserta[i].totalNilai / jmlKategori;
            ranking[i] = peserta[i]; // Salin ke array ranking
            i++;
        }

        // 4 & 5. Hitung Rata-rata & Nilai Terendah per Kategori
        maxRataKat = -1.0;
        j = 0;
        while (j < jmlKategori) {
            totalKat = 0;
            kategori[j].terendah = nilai[0][j];

            i = 0;
            while (i < jmlPeserta) {
                totalKat = totalKat + nilai[i][j];
                if (nilai[i][j] < kategori[j].terendah) {
                    kategori[j].terendah = nilai[i][j];
                }
                i++;
            }

            kategori[j].rataRata = (double)totalKat / jmlPeserta;
            if (kategori[j].rataRata > maxRataKat) {
                maxRataKat = kategori[j].rataRata;
            }
            j++;
        }

        // Tantangan: Sorting Manual (Bubble Sort Descending) Tanpa Fungsi Bawaan
        i = 0;
        while (i < jmlPeserta - 1) {
            j = 0;
            while (j < jmlPeserta - i - 1) {
                if (ranking[j].totalNilai < ranking[j + 1].totalNilai) {
                    temp = ranking[j];
                    ranking[j] = ranking[j + 1];
                    ranking[j + 1] = temp;
                }
                j++;
            }
            i++;
        }

        // Output 1: Tabel Matriks Nilai Peserta
        cout << "\n====================================================================\n";
        cout << "                       TABEL NILAI PESERTA                          \n";
        cout << "====================================================================\n";

        cout << left << setw(15) << "Peserta";
        j = 0;
        while (j < jmlKategori) {
            cout << setw(11) << kategori[j].nama;
            j++;
        }
        cout << "| Total | Rata-rata\n";
        cout << "--------------------------------------------------------------------\n";

        cout << fixed << setprecision(2);
        i = 0;
        while (i < jmlPeserta) {
            cout << left << setw(15) << peserta[i].nama;
            j = 0;
            while (j < jmlKategori) {
                cout << setw(11) << nilai[i][j];
                j++;
            }
            cout << "| " << setw(5) << peserta[i].totalNilai << " | " << peserta[i].rataRata << "\n";
            i++;
        }

        // Output 2: Peringkat Lengkap & Juara 1, 2, 3
        cout << "\n====================================================================\n";
        cout << "                   PERINGKAT PESERTA (HASIL SORTING)                \n";
        cout << "====================================================================\n";
        i = 0;
        while (i < jmlPeserta) {
            cout << "Peringkat " << i + 1 << " : " << left << setw(16) << ranking[i].nama
                 << " (Total: " << ranking[i].totalNilai
                 << " | Rata-rata: " << ranking[i].rataRata << ")\n";
            i++;
        }

        cout << "\n--- Daftar Juara ---\n";
        if (jmlPeserta >= 1) cout << "Juara 1 : " << ranking[0].nama << " (" << ranking[0].totalNilai << ")\n";
        if (jmlPeserta >= 2) cout << "Juara 2 : " << ranking[1].nama << " (" << ranking[1].totalNilai << ")\n";
        if (jmlPeserta >= 3) cout << "Juara 3 : " << ranking[2].nama << " (" << ranking[2].totalNilai << ")\n";

        // Output 3: Hasil Analisis Kategori & Nilai Khusus
        cout << "\n====================================================================\n";
        cout << "                          HASIL ANALISIS                            \n";
        cout << "====================================================================\n";

        // Tugas 4: Kategori dengan rata-rata nilai tertinggi
        cout << "1. Kategori dengan Rata-rata Tertinggi (" << maxRataKat << "):\n";
        j = 0;
        while (j < jmlKategori) {
            if (kategori[j].rataRata == maxRataKat) {
                cout << "   - " << kategori[j].nama << "\n";
            }
            j++;
        }

        // Tugas 5: Peserta dengan nilai terendah di masing-masing kategori
        cout << "\n2. Peserta dengan Nilai Terendah per Kategori:\n";
        j = 0;
        while (j < jmlKategori) {
            cout << "   - " << kategori[j].nama << " (Nilai terendah: " << kategori[j].terendah << ") : ";
            i = 0;
            while (i < jmlPeserta) {
                if (nilai[i][j] == kategori[j].terendah) {
                    cout << peserta[i].nama << "  ";
                }
                i++;
            }
            cout << "\n";
            j++;
        }

        // Tugas 6: Identifikasi peserta dengan nilai sempurna (100)
        cout << "\n3. Peserta dengan Nilai Sempurna (100):\n";
        adaSempurna = false;
        i = 0;
        while (i < jmlPeserta) {
            j = 0;
            while (j < jmlKategori) {
                if (nilai[i][j] == 100) {
                    cout << "   - " << peserta[i].nama << " pada kategori " << kategori[j].nama << "\n";
                    adaSempurna = true;
                }
                j++;
            }
            i++;
        }
        if (!adaSempurna) {
            cout << "   - Tidak ada peserta yang mendapatkan nilai 100\n";
        }

        cout << "====================================================================\n\n";
        cout << "Apakah ingin mengulangi program? (y/n): ";
        cin >> ulang;
        cout << endl;
    }

    cout << "Program selesai.\n";
    return 0;
}
