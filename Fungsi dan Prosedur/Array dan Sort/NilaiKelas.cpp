/*
============================================================
JUDUL:
Program Penilaian & Pemeringkatan Peserta Lomba (Array 2D, Struct, Fungsi dan Prosedur)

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
    kategori : array [0..19] of Kategori
    nilai    : array [0..49, 0..19] of integer
    jmlPeserta, jmlKategori : integer
    maxRataKat : real
    ulang : char

DEKLARASI FUNGSI / PROSEDUR:
    function inputTerbatas(input prompt : string, input minVal : integer, input maxVal : integer, input errPrompt : string) -> integer
        // Meminta input bilangan bulat dalam rentang [minVal..maxVal] dengan validasi while.

    procedure inputNamaKategori(input/output kategori : array of Kategori, input jmlKategori : integer)
        // Meminta input nama setiap kategori penilaian.

    procedure inputDataPeserta(input/output peserta : array of Peserta, input kategori : array of Kategori, input/output nilai : array [0..49, 0..19] of integer, input jmlPeserta : integer, input jmlKategori : integer)
        // Meminta input nama peserta dan nilai tiap kategori (validasi 0-100).

    procedure hitungSkorPeserta(input/output peserta : array of Peserta, output ranking : array of Peserta, input nilai : array [0..49, 0..19] of integer, input jmlPeserta : integer, input jmlKategori : integer)
        // Menghitung total nilai dan rata-rata setiap peserta serta menyalin ke array ranking.

    function hitungStatistikKategori(input/output kategori : array of Kategori, input nilai : array [0..49, 0..19] of integer, input jmlPeserta : integer, input jmlKategori : integer) -> real
        // Menghitung rata-rata dan nilai terendah tiap kategori,
        // mengembalikan rata-rata kategori tertinggi (maxRataKat).

    procedure urutRankingDescending(input/output ranking : array of Peserta, input jmlPeserta : integer)
        // Mengurutkan array ranking berdasarkan totalNilai secara descending (Bubble Sort).

    procedure tampilTabelNilai(input peserta : array of Peserta, input kategori : array of Kategori, input nilai : array [0..49, 0..19] of integer, input jmlPeserta : integer, input jmlKategori : integer)
        // Menampilkan tabel matriks nilai seluruh peserta beserta total dan rata-rata.

    procedure tampilPeringkat(input ranking : array of Peserta, input jmlPeserta : integer)
        // Menampilkan daftar peringkat lengkap dan juara 1, 2, 3.

    procedure tampilHasilAnalisis(input peserta : array of Peserta, input kategori : array of Kategori, input nilai : array [0..49, 0..19] of integer, input jmlPeserta : integer, input jmlKategori : integer, input maxRataKat : real)
        // Menampilkan kategori dengan rata-rata tertinggi, nilai terendah per kategori, dan nilai sempurna (100).

DESKRIPSI:
    ulang <- 'y'
    while (ulang == 'y' atau ulang == 'Y') do
        tampilkan header program
        jmlPeserta  <- inputTerbatas("Masukkan jumlah peserta (kasus = 5)            : ", 1, 50, "Tidak valid. Masukkan angka 1-50               : ")
        jmlKategori <- inputTerbatas("Masukkan jumlah kategori penilaian (kasus = 4) : ", 1, 20, "Tidak valid. Masukkan angka 1-20               : ")
        inputNamaKategori(kategori, jmlKategori)
        inputDataPeserta(peserta, kategori, nilai, jmlPeserta, jmlKategori)
        hitungSkorPeserta(peserta, ranking, nilai, jmlPeserta, jmlKategori)
        maxRataKat <- hitungStatistikKategori(kategori, nilai, jmlPeserta, jmlKategori)
        urutRankingDescending(ranking, jmlPeserta)
        tampilTabelNilai(peserta, kategori, nilai, jmlPeserta, jmlKategori)
        tampilPeringkat(ranking, jmlPeserta)
        tampilHasilAnalisis(peserta, kategori, nilai, jmlPeserta, jmlKategori, maxRataKat)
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

void inputNamaKategori(Kategori kategori[], int jmlKategori) {
    cin.ignore();
    cout << "\n--- Input Nama Kategori Penilaian ---\n";
    int j = 0;
    while (j < jmlKategori) {
        cout << "Nama Kategori ke-" << j + 1 << " : ";
        getline(cin, kategori[j].nama);
        j++;
    }
}

void inputDataPeserta(Peserta peserta[], const Kategori kategori[],
                      int nilai[][20], int jmlPeserta, int jmlKategori) {
    cout << "\n--- Input Nilai Peserta (0-100) ---\n";
    int i = 0;
    while (i < jmlPeserta) {
        cout << "\nNama Peserta ke-" << i + 1 << " : ";
        getline(cin, peserta[i].nama);

        int j = 0;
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
}

void hitungSkorPeserta(Peserta peserta[], Peserta ranking[],
                       const int nilai[][20], int jmlPeserta, int jmlKategori) {
    int i = 0;
    while (i < jmlPeserta) {
        peserta[i].totalNilai = 0;
        int j = 0;
        while (j < jmlKategori) {
            peserta[i].totalNilai = peserta[i].totalNilai + nilai[i][j];
            j++;
        }
        peserta[i].rataRata = static_cast<double>(peserta[i].totalNilai) / jmlKategori;
        ranking[i] = peserta[i];
        i++;
    }
}

double hitungStatistikKategori(Kategori kategori[], const int nilai[][20],
                               int jmlPeserta, int jmlKategori) {
    double maxRataKat = -1.0;
    int j = 0;
    while (j < jmlKategori) {
        int totalKat = 0;
        kategori[j].terendah = nilai[0][j];

        int i = 0;
        while (i < jmlPeserta) {
            totalKat = totalKat + nilai[i][j];
            if (nilai[i][j] < kategori[j].terendah) {
                kategori[j].terendah = nilai[i][j];
            }
            i++;
        }

        kategori[j].rataRata = static_cast<double>(totalKat) / jmlPeserta;
        if (kategori[j].rataRata > maxRataKat) {
            maxRataKat = kategori[j].rataRata;
        }
        j++;
    }
    return maxRataKat;
}

void urutRankingDescending(Peserta ranking[], int jmlPeserta) {
    int i = 0;
    while (i < jmlPeserta - 1) {
        int j = 0;
        while (j < jmlPeserta - i - 1) {
            if (ranking[j].totalNilai < ranking[j + 1].totalNilai) {
                Peserta temp = ranking[j];
                ranking[j] = ranking[j + 1];
                ranking[j + 1] = temp;
            }
            j++;
        }
        i++;
    }
}

void tampilTabelNilai(const Peserta peserta[], const Kategori kategori[],
                      const int nilai[][20], int jmlPeserta, int jmlKategori) {
    cout << "\n====================================================================\n";
    cout << "                       TABEL NILAI PESERTA                          \n";
    cout << "====================================================================\n";

    cout << left << setw(15) << "Peserta";
    int j = 0;
    while (j < jmlKategori) {
        cout << setw(11) << kategori[j].nama;
        j++;
    }
    cout << "| Total | Rata-rata\n";
    cout << "--------------------------------------------------------------------\n";

    cout << fixed << setprecision(2);
    int i = 0;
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
}

void tampilPeringkat(const Peserta ranking[], int jmlPeserta) {
    cout << "\n====================================================================\n";
    cout << "                   PERINGKAT PESERTA (HASIL SORTING)                \n";
    cout << "====================================================================\n";
    int i = 0;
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
}

void tampilHasilAnalisis(const Peserta peserta[], const Kategori kategori[],
                         const int nilai[][20], int jmlPeserta, int jmlKategori,
                         double maxRataKat) {
    cout << "\n====================================================================\n";
    cout << "                          HASIL ANALISIS                            \n";
    cout << "====================================================================\n";

    cout << "1. Kategori dengan Rata-rata Tertinggi (" << maxRataKat << "):\n";
    int j = 0;
    while (j < jmlKategori) {
        if (kategori[j].rataRata == maxRataKat) {
            cout << "   - " << kategori[j].nama << "\n";
        }
        j++;
    }

    cout << "\n2. Peserta dengan Nilai Terendah per Kategori:\n";
    j = 0;
    while (j < jmlKategori) {
        cout << "   - " << kategori[j].nama << " (Nilai terendah: " << kategori[j].terendah << ") : ";
        int i = 0;
        while (i < jmlPeserta) {
            if (nilai[i][j] == kategori[j].terendah) {
                cout << peserta[i].nama << "  ";
            }
            i++;
        }
        cout << "\n";
        j++;
    }

    cout << "\n3. Peserta dengan Nilai Sempurna (100):\n";
    bool adaSempurna = false;
    int i = 0;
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
}

int main() {
    Peserta peserta[50];
    Peserta ranking[50];
    Kategori kategori[20];
    int nilai[50][20];

    char ulang = 'y';
    while (ulang == 'y' || ulang == 'Y') {
        cout << "====================================================================\n";
        cout << "               SISTEM PENILAIAN & PERINGKAT LOMBA                   \n";
        cout << "====================================================================\n";

        int jmlPeserta = inputTerbatas("Masukkan jumlah peserta (kasus = 5)            : ", 1, 50,
                                       "Tidak valid. Masukkan angka 1-50               : ");
        int jmlKategori = inputTerbatas("Masukkan jumlah kategori penilaian (kasus = 4) : ", 1, 20,
                                        "Tidak valid. Masukkan angka 1-20               : ");

        inputNamaKategori(kategori, jmlKategori);
        inputDataPeserta(peserta, kategori, nilai, jmlPeserta, jmlKategori);
        hitungSkorPeserta(peserta, ranking, nilai, jmlPeserta, jmlKategori);
        double maxRataKat = hitungStatistikKategori(kategori, nilai, jmlPeserta, jmlKategori);
        urutRankingDescending(ranking, jmlPeserta);

        tampilTabelNilai(peserta, kategori, nilai, jmlPeserta, jmlKategori);
        tampilPeringkat(ranking, jmlPeserta);
        tampilHasilAnalisis(peserta, kategori, nilai, jmlPeserta, jmlKategori, maxRataKat);

        cout << "Apakah ingin mengulangi program? (y/n): ";
        cin >> ulang;
        cout << endl;
    }

    cout << "Program selesai.\n";
    return 0;
}
