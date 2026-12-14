/*
============================================================
JUDUL:
Program Pencatatan & Analisis Suhu Ruangan (Array 2D, Struct, Fungsi dan Prosedur)

KAMUS:
    type Ruangan <
        nama     : string,
        rataRata : real,
        lewat30  : integer
    >

    ruang    : array [0..49] of Ruangan
    suhu     : array [0..49, 0..30] of real
    rataHari : array [0..30] of real
    jmlRuang, jmlHari, totalLewat30 : integer
    suhuMax, suhuMin, maxRataRuang, maxRataHari : real
    ulang : char

DEKLARASI FUNGSI / PROSEDUR:
    function inputTerbatas(input prompt : string, input minVal : integer, input maxVal : integer, input errPrompt : string) -> integer
        // Meminta input bilangan bulat dalam rentang [minVal..maxVal] dengan validasi while.

    procedure inputDataSuhu(input/output ruang : array of Ruangan, input/output suhu : array [0..49, 0..30] of real, input jmlRuang : integer, input jmlHari : integer)
        // Meminta input nama setiap ruangan dan suhu harian untuk semua ruangan.

    function hitungStatistikRuangan(input/output ruang : array of Ruangan, input suhu : array [0..49, 0..30] of real, input jmlRuang : integer, input jmlHari : integer, output suhuMax : real, output suhuMin : real, output maxRataRuang : real) -> integer
        // Menghitung rata-rata per ruangan, suhu max/min keseluruhan, max rata-rata ruangan,
        // frekuensi > 30 C per ruangan, serta mengembalikan total kejadian > 30 C.

    function hitungRataHarian(input suhu : array [0..49, 0..30] of real, input jmlRuang : integer, input jmlHari : integer, output rataHari : array of real) -> real
        // Menghitung rata-rata suhu setiap hari dan mengembalikan rata-rata harian tertinggi.

    procedure tampilTabelSuhu(input ruang : array of Ruangan, input suhu : array [0..49, 0..30] of real, input jmlRuang : integer, input jmlHari : integer)
        // Menampilkan tabel matriks suhu ruangan beserta rata-rata dan frekuensi > 30 C.

    procedure tampilRekapHarian(input rataHari : array of real, input jmlHari : integer)
        // Menampilkan rata-rata suhu setiap hari.

    procedure tampilHasilAnalisis(input ruang : array of Ruangan, input rataHari : array of real, input jmlRuang : integer, input jmlHari : integer, input suhuMax : real, input suhuMin : real, input maxRataRuang : real, input totalLewat30 : integer, input maxRataHari : real)
        // Menampilkan hasil analisis suhu tertinggi/terendah, ruangan terpanas, total > 30 C, dan hari terpanas.

DESKRIPSI:
    ulang <- 'y'
    while (ulang == 'y' atau ulang == 'Y') do
        tampilkan header program
        jmlRuang <- inputTerbatas("Masukkan jumlah ruangan (kasus = 5) : ", 1, 50, "Tidak valid. Masukkan angka 1-50    : ")
        jmlHari  <- inputTerbatas("Masukkan jumlah hari (kasus = 7)    : ", 1, 31, "Tidak valid. Masukkan angka 1-31    : ")
        inputDataSuhu(ruang, suhu, jmlRuang, jmlHari)
        totalLewat30 <- hitungStatistikRuangan(ruang, suhu, jmlRuang, jmlHari, suhuMax, suhuMin, maxRataRuang)
        maxRataHari  <- hitungRataHarian(suhu, jmlRuang, jmlHari, rataHari)
        tampilTabelSuhu(ruang, suhu, jmlRuang, jmlHari)
        tampilRekapHarian(rataHari, jmlHari)
        tampilHasilAnalisis(ruang, rataHari, jmlRuang, jmlHari, suhuMax, suhuMin, maxRataRuang, totalLewat30, maxRataHari)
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

struct Ruangan {
    string nama;
    double rataRata;
    int lewat30;
};

int inputTerbatas(const string &prompt, int minVal, int maxVal, const string &errPrompt) {
    int nilai;
    cout << prompt;
    cin >> nilai;
    while (nilai < minVal || nilai > maxVal) {
        cout << errPrompt;
        cin >> nilai;
    }
    return nilai;
}

void inputDataSuhu(Ruangan ruang[], double suhu[][31], int jmlRuang, int jmlHari) {
    cin.ignore();
    cout << "\n--- Input Suhu Ruangan (dalam derajat Celcius) ---\n";
    int i = 0;
    while (i < jmlRuang) {
        cout << "\nNama Ruangan ke-" << i + 1 << " : ";
        getline(cin, ruang[i].nama);

        int j = 0;
        while (j < jmlHari) {
            cout << "  Suhu Hari ke-" << j + 1 << " (C) : ";
            cin >> suhu[i][j];
            j++;
        }
        cin.ignore();
        i++;
    }
}

int hitungStatistikRuangan(Ruangan ruang[], const double suhu[][31], int jmlRuang, int jmlHari,
                           double &suhuMax, double &suhuMin, double &maxRataRuang) {
    suhuMax = suhu[0][0];
    suhuMin = suhu[0][0];
    maxRataRuang = -999.0;
    int totalLewat30 = 0;

    int i = 0;
    while (i < jmlRuang) {
        double total = 0.0;
        ruang[i].lewat30 = 0;

        int j = 0;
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

    return totalLewat30;
}

double hitungRataHarian(const double suhu[][31], int jmlRuang, int jmlHari, double rataHari[]) {
    double maxRataHari = -999.0;
    int j = 0;
    while (j < jmlHari) {
        double total = 0.0;
        int i = 0;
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
    return maxRataHari;
}

void tampilTabelSuhu(const Ruangan ruang[], const double suhu[][31], int jmlRuang, int jmlHari) {
    cout << "\n====================================================================\n";
    cout << "                      TABEL SUHU RUANGAN (C)                        \n";
    cout << "====================================================================\n";

    cout << left << setw(15) << "Ruangan";
    int j = 0;
    while (j < jmlHari) {
        cout << "H" << setw(5) << j + 1;
        j++;
    }
    cout << "| Rata-rata | >30C\n";
    cout << "--------------------------------------------------------------------\n";

    cout << fixed << setprecision(1);
    int i = 0;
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
}

void tampilRekapHarian(const double rataHari[], int jmlHari) {
    cout << "\n====================================================================\n";
    cout << "                     RATA-RATA SUHU PER HARI                        \n";
    cout << "====================================================================\n";
    int j = 0;
    while (j < jmlHari) {
        cout << "Hari ke-" << setw(2) << j + 1 << " : " << rataHari[j] << " C\n";
        j++;
    }
}

void tampilHasilAnalisis(const Ruangan ruang[], const double rataHari[], int jmlRuang, int jmlHari,
                         double suhuMax, double suhuMin, double maxRataRuang,
                         int totalLewat30, double maxRataHari) {
    cout << "\n====================================================================\n";
    cout << "                          HASIL ANALISIS                            \n";
    cout << "====================================================================\n";

    cout << "1. Suhu Tertinggi Keseluruhan : " << suhuMax << " C\n";
    cout << "   Suhu Terendah Keseluruhan  : " << suhuMin << " C\n";

    cout << "\n2. Ruangan Paling Panas (Rata-rata " << maxRataRuang << " C):\n";
    int i = 0;
    while (i < jmlRuang) {
        if (ruang[i].rataRata == maxRataRuang) {
            cout << "   - " << ruang[i].nama << "\n";
        }
        i++;
    }

    cout << "\n3. Total Kejadian Suhu Melebihi 30 C : " << totalLewat30 << " kali\n";

    cout << "\n4. Hari dengan Rata-rata Suhu Tertinggi (" << maxRataHari << " C):\n";
    int j = 0;
    while (j < jmlHari) {
        if (rataHari[j] == maxRataHari) {
            cout << "   - Hari ke-" << j + 1 << "\n";
        }
        j++;
    }
    cout << "====================================================================\n\n";
}

int main() {
    Ruangan ruang[50];
    double suhu[50][31];
    double rataHari[31];

    char ulang = 'y';
    while (ulang == 'y' || ulang == 'Y') {
        cout << "====================================================================\n";
        cout << "               SISTEM MONITORING & ANALISIS SUHU RUANGAN            \n";
        cout << "====================================================================\n";

        int jmlRuang = inputTerbatas("Masukkan jumlah ruangan (kasus = 5) : ", 1, 50,
                                     "Tidak valid. Masukkan angka 1-50    : ");
        int jmlHari = inputTerbatas("Masukkan jumlah hari (kasus = 7)    : ", 1, 31,
                                    "Tidak valid. Masukkan angka 1-31    : ");

        inputDataSuhu(ruang, suhu, jmlRuang, jmlHari);

        double suhuMax, suhuMin, maxRataRuang;
        int totalLewat30 = hitungStatistikRuangan(ruang, suhu, jmlRuang, jmlHari,
                                                  suhuMax, suhuMin, maxRataRuang);
        double maxRataHari = hitungRataHarian(suhu, jmlRuang, jmlHari, rataHari);

        tampilTabelSuhu(ruang, suhu, jmlRuang, jmlHari);
        tampilRekapHarian(rataHari, jmlHari);
        tampilHasilAnalisis(ruang, rataHari, jmlRuang, jmlHari,
                            suhuMax, suhuMin, maxRataRuang, totalLewat30, maxRataHari);

        cout << "Apakah ingin mengulangi program? (y/n): ";
        cin >> ulang;
        cout << endl;
    }

    cout << "Program selesai.\n";
    return 0;
}
