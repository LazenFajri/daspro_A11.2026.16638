/*
============================================================
JUDUL:
Program Analisis Penjualan Toko Roti (Array 2D, Struct, Fungsi dan Prosedur)

KAMUS:
    type Roti <
        nama       : string,
        totalJual  : integer,
        rataRata   : real,
        butuhPromo : boolean
    >

    produk    : array [0..49] of Roti
    penjualan : array [0..49, 0..30] of integer
    totalHari : array [0..30] of integer
    rataHari  : array [0..30] of real
    jmlRoti, jmlHari, maxRoti, maxHari : integer
    rataKeseluruhan : real
    ulang : char

DEKLARASI FUNGSI / PROSEDUR:
    function inputTerbatas(input prompt : string, input minVal : integer, input maxVal : integer, input errPrompt : string) -> integer
        // Meminta input bilangan bulat dalam rentang [minVal..maxVal] dengan validasi while.

    procedure inputDataPenjualan(input/output produk : array of Roti, input/output penjualan : array [0..49, 0..30] of integer, input jmlRoti : integer, input jmlHari : integer)
        // Meminta input nama roti dan jumlah terjual per hari (tidak boleh negatif).

    function hitungStatistikProduk(input/output produk : array of Roti, input penjualan : array [0..49, 0..30] of integer, input jmlRoti : integer, input jmlHari : integer, output rataKeseluruhan : real) -> integer
        // Menghitung total jual & rata-rata per produk, rata-rata keseluruhan produk,
        // serta mengembalikan total penjualan tertinggi (maxRoti).

    function hitungStatistikHarian(input penjualan : array [0..49, 0..30] of integer, input jmlRoti : integer, input jmlHari : integer, output totalHari : array of integer, output rataHari : array of real) -> integer
        // Menghitung total & rata-rata penjualan per hari,
        // serta mengembalikan total penjualan harian tertinggi (maxHari).

    procedure tampilTabelPenjualan(input produk : array of Roti, input penjualan : array [0..49, 0..30] of integer, input jmlRoti : integer, input jmlHari : integer)
        // Menampilkan tabel matriks penjualan roti beserta total dan rata-rata harian.

    procedure tampilRekapHarian(input totalHari : array of integer, input rataHari : array of real, input jmlHari : integer)
        // Menampilkan rekap total dan rata-rata penjualan setiap hari.

    function cekSelaluDiBawahRata(input jualRoti : array of integer, input rataHari : array of real, input jmlHari : integer) -> boolean
        // Mengembalikan true jika penjualan roti selalu < rata-rata harian di setiap hari.

    procedure tampilHasilAnalisis(input/output produk : array of Roti, input penjualan : array [0..49, 0..30] of integer, input totalHari : array of integer, input rataHari : array of real, input jmlRoti : integer, input jmlHari : integer, input maxRoti : integer, input maxHari : integer, input rataKeseluruhan : real)
        // Menampilkan produk terlaris, hari tertinggi, produk selalu di bawah rata-rata, dan rekomendasi promo.

DESKRIPSI:
    ulang <- 'y'
    while (ulang == 'y' atau ulang == 'Y') do
        tampilkan header program
        jmlRoti <- inputTerbatas("Masukkan jumlah jenis roti (kasus = 5) : ", 1, 50, "Tidak valid. Masukkan angka 1-50       : ")
        jmlHari <- inputTerbatas("Masukkan jumlah hari (kasus = 7)       : ", 1, 31, "Tidak valid. Masukkan angka 1-31       : ")
        inputDataPenjualan(produk, penjualan, jmlRoti, jmlHari)
        maxRoti <- hitungStatistikProduk(produk, penjualan, jmlRoti, jmlHari, rataKeseluruhan)
        maxHari <- hitungStatistikHarian(penjualan, jmlRoti, jmlHari, totalHari, rataHari)
        tampilTabelPenjualan(produk, penjualan, jmlRoti, jmlHari)
        tampilRekapHarian(totalHari, rataHari, jmlHari)
        tampilHasilAnalisis(produk, penjualan, totalHari, rataHari, jmlRoti, jmlHari, maxRoti, maxHari, rataKeseluruhan)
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

struct Roti {
    string nama;
    int totalJual;
    double rataRata;
    bool butuhPromo;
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

void inputDataPenjualan(Roti produk[], int penjualan[][31], int jmlRoti, int jmlHari) {
    cin.ignore();
    cout << "\n--- Input Data Penjualan ---\n";
    int i = 0;
    while (i < jmlRoti) {
        cout << "\nNama Jenis Roti ke-" << i + 1 << " : ";
        getline(cin, produk[i].nama);

        int j = 0;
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
}

int hitungStatistikProduk(Roti produk[], const int penjualan[][31],
                          int jmlRoti, int jmlHari, double &rataKeseluruhan) {
    int maxRoti = -1;
    int totalKeseluruhan = 0;
    int i = 0;
    while (i < jmlRoti) {
        produk[i].totalJual = 0;
        int j = 0;
        while (j < jmlHari) {
            produk[i].totalJual = produk[i].totalJual + penjualan[i][j];
            j++;
        }

        produk[i].rataRata = static_cast<double>(produk[i].totalJual) / jmlHari;
        totalKeseluruhan = totalKeseluruhan + produk[i].totalJual;

        if (produk[i].totalJual > maxRoti) {
            maxRoti = produk[i].totalJual;
        }
        i++;
    }

    rataKeseluruhan = static_cast<double>(totalKeseluruhan) / jmlRoti;
    return maxRoti;
}

int hitungStatistikHarian(const int penjualan[][31], int jmlRoti, int jmlHari,
                          int totalHari[], double rataHari[]) {
    int maxHari = -1;
    int j = 0;
    while (j < jmlHari) {
        totalHari[j] = 0;
        int i = 0;
        while (i < jmlRoti) {
            totalHari[j] = totalHari[j] + penjualan[i][j];
            i++;
        }

        rataHari[j] = static_cast<double>(totalHari[j]) / jmlRoti;

        if (totalHari[j] > maxHari) {
            maxHari = totalHari[j];
        }
        j++;
    }
    return maxHari;
}

void tampilTabelPenjualan(const Roti produk[], const int penjualan[][31], int jmlRoti, int jmlHari) {
    cout << "\n====================================================================\n";
    cout << "                      TABEL PENJUALAN ROTI                          \n";
    cout << "====================================================================\n";

    cout << left << setw(16) << "Jenis Roti";
    int j = 0;
    while (j < jmlHari) {
        cout << "H" << setw(4) << j + 1;
        j++;
    }
    cout << "| Total | Rata-rata\n";
    cout << "--------------------------------------------------------------------\n";

    cout << fixed << setprecision(1);
    int i = 0;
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
}

void tampilRekapHarian(const int totalHari[], const double rataHari[], int jmlHari) {
    cout << "\n====================================================================\n";
    cout << "                     REKAP PENJUALAN PER HARI                       \n";
    cout << "====================================================================\n";
    int j = 0;
    while (j < jmlHari) {
        cout << "Hari ke-" << setw(2) << j + 1 << " : "
             << setw(4) << totalHari[j] << " pcs (Rata-rata harian: " << rataHari[j] << " pcs/roti)\n";
        j++;
    }
}

bool cekSelaluDiBawahRata(const int jualRoti[], const double rataHari[], int jmlHari) {
    int j = 0;
    while (j < jmlHari) {
        if (jualRoti[j] >= rataHari[j]) {
            return false;
        }
        j++;
    }
    return true;
}

void tampilHasilAnalisis(Roti produk[], const int penjualan[][31], const int totalHari[],
                         const double rataHari[], int jmlRoti, int jmlHari,
                         int maxRoti, int maxHari, double rataKeseluruhan) {
    cout << "\n====================================================================\n";
    cout << "                          HASIL ANALISIS                            \n";
    cout << "====================================================================\n";

    cout << "1. Produk Paling Laris (" << maxRoti << " pcs):\n";
    int i = 0;
    while (i < jmlRoti) {
        if (produk[i].totalJual == maxRoti) {
            cout << "   - " << produk[i].nama << " (Rata-rata " << produk[i].rataRata << " pcs/hari)\n";
        }
        i++;
    }

    cout << "\n2. Hari dengan Penjualan Tertinggi (" << maxHari << " pcs):\n";
    int j = 0;
    while (j < jmlHari) {
        if (totalHari[j] == maxHari) {
            cout << "   - Hari ke-" << j + 1 << "\n";
        }
        j++;
    }

    cout << "\n3. Produk yang Penjualannya Selalu di Bawah Rata-rata Harian:\n";
    bool adaBawahRata = false;
    i = 0;
    while (i < jmlRoti) {
        if (cekSelaluDiBawahRata(penjualan[i], rataHari, jmlHari)) {
            cout << "   - " << produk[i].nama << " (Total: " << produk[i].totalJual << " pcs)\n";
            adaBawahRata = true;
        }
        i++;
    }
    if (!adaBawahRata) {
        cout << "   - Tidak ada\n";
    }

    cout << "\n4. [REKOMENDASI] Produk yang Perlu Promosi Tambahan\n";
    cout << "   (Total penjualan di bawah rata-rata semua produk: " << rataKeseluruhan << " pcs):\n";
    bool adaPromo = false;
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
}

int main() {
    Roti produk[50];
    int penjualan[50][31];
    int totalHari[31];
    double rataHari[31];

    char ulang = 'y';
    while (ulang == 'y' || ulang == 'Y') {
        cout << "====================================================================\n";
        cout << "                  ANALISIS PENJUALAN TOKO ROTI                      \n";
        cout << "====================================================================\n";

        int jmlRoti = inputTerbatas("Masukkan jumlah jenis roti (kasus = 5) : ", 1, 50,
                                    "Tidak valid. Masukkan angka 1-50       : ");
        int jmlHari = inputTerbatas("Masukkan jumlah hari (kasus = 7)       : ", 1, 31,
                                    "Tidak valid. Masukkan angka 1-31       : ");

        inputDataPenjualan(produk, penjualan, jmlRoti, jmlHari);

        double rataKeseluruhan;
        int maxRoti = hitungStatistikProduk(produk, penjualan, jmlRoti, jmlHari, rataKeseluruhan);
        int maxHari = hitungStatistikHarian(penjualan, jmlRoti, jmlHari, totalHari, rataHari);

        tampilTabelPenjualan(produk, penjualan, jmlRoti, jmlHari);
        tampilRekapHarian(totalHari, rataHari, jmlHari);
        tampilHasilAnalisis(produk, penjualan, totalHari, rataHari,
                            jmlRoti, jmlHari, maxRoti, maxHari, rataKeseluruhan);

        cout << "Apakah ingin mengulangi program? (y/n): ";
        cin >> ulang;
        cout << endl;
    }

    cout << "Program selesai.\n";
    return 0;
}
