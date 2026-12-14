/*
============================================================
JUDUL:
Program Pendataan & Analisis Nilai Mahasiswa (Array 2D, Struct, Fungsi dan Prosedur)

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
    jmlMhs, jmlMatkul : integer
    ulang : char

DEKLARASI FUNGSI / PROSEDUR:
    function inputTerbatas(input prompt : string, input minVal : integer, input maxVal : integer, input errPrompt : string) -> integer
        // Meminta input bilangan bulat dalam rentang [minVal..maxVal] dengan validasi while.

    procedure inputNamaMatkul(input/output matkul : array of StatistikMatkul, input jmlMatkul : integer)
        // Meminta input nama untuk setiap mata kuliah.

    procedure inputDataMahasiswa(input/output mhs : array of Mahasiswa, input matkul : array of StatistikMatkul, input/output nilai : array [0..49, 0..9] of integer, input jmlMhs : integer, input jmlMatkul : integer)
        // Meminta input nama mahasiswa dan nilai tiap mata kuliah (validasi 0-100).

    procedure hitungStatistikMatkul(input/output matkul : array of StatistikMatkul, input nilai : array [0..49, 0..9] of integer, input jmlMhs : integer, input jmlMatkul : integer)
        // Menghitung rata-rata, nilai tertinggi, dan nilai terendah per mata kuliah.

    procedure tampilTabelNilai(input mhs : array of Mahasiswa, input matkul : array of StatistikMatkul, input nilai : array [0..49, 0..9] of integer, input jmlMhs : integer, input jmlMatkul : integer)
        // Menampilkan tabel nilai seluruh mahasiswa untuk semua mata kuliah.

    procedure tampilStatistikMatkul(input matkul : array of StatistikMatkul, input jmlMatkul : integer)
        // Menampilkan tabel statistik (rata-rata, tertinggi, terendah) tiap mata kuliah.

    function cekSemuaTertinggi(input nilaiMhs : array of integer, input matkul : array of StatistikMatkul, input jmlMatkul : integer) -> boolean
        // Mengembalikan true jika nilai mahasiswa sama dengan nilai tertinggi di semua mata kuliah.

    function cekSemuaTerendah(input nilaiMhs : array of integer, input matkul : array of StatistikMatkul, input jmlMatkul : integer) -> boolean
        // Mengembalikan true jika nilai mahasiswa sama dengan nilai terendah di semua mata kuliah.

    procedure tampilAnalisisMahasiswa(input mhs : array of Mahasiswa, input matkul : array of StatistikMatkul, input nilai : array [0..49, 0..9] of integer, input jmlMhs : integer, input jmlMatkul : integer)
        // Menampilkan mahasiswa paling pandai dan mahasiswa yang perlu perhatian.

DESKRIPSI:
    ulang <- 'y'
    while (ulang == 'y' atau ulang == 'Y') do
        tampilkan header program
        jmlMhs    <- inputTerbatas("Masukkan jumlah mahasiswa (1-50)   : ", 1, 50, "Tidak valid. Masukkan angka 1-50   : ")
        jmlMatkul <- inputTerbatas("Masukkan jumlah mata kuliah (1-10) : ", 1, 10, "Tidak valid. Masukkan angka 1-10   : ")
        inputNamaMatkul(matkul, jmlMatkul)
        inputDataMahasiswa(mhs, matkul, nilai, jmlMhs, jmlMatkul)
        hitungStatistikMatkul(matkul, nilai, jmlMhs, jmlMatkul)
        tampilTabelNilai(mhs, matkul, nilai, jmlMhs, jmlMatkul)
        tampilStatistikMatkul(matkul, jmlMatkul)
        tampilAnalisisMahasiswa(mhs, matkul, nilai, jmlMhs, jmlMatkul)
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

struct Mahasiswa {
    string nama;
};

struct StatistikMatkul {
    string namaMatkul;
    double rataRata;
    int tertinggi;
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

void inputNamaMatkul(StatistikMatkul matkul[], int jmlMatkul) {
    cin.ignore();
    cout << "\n--- Input Nama Mata Kuliah ---\n";
    int j = 0;
    while (j < jmlMatkul) {
        cout << "Nama mata kuliah ke-" << j + 1 << " : ";
        getline(cin, matkul[j].namaMatkul);
        j++;
    }
}

void inputDataMahasiswa(Mahasiswa mhs[], const StatistikMatkul matkul[],
                        int nilai[][10], int jmlMhs, int jmlMatkul) {
    cout << "\n--- Input Nilai Mahasiswa ---\n";
    int i = 0;
    while (i < jmlMhs) {
        cout << "\nNama Mahasiswa ke-" << i + 1 << " : ";
        getline(cin, mhs[i].nama);

        int j = 0;
        while (j < jmlMatkul) {
            cout << "  Nilai " << matkul[j].namaMatkul << " (0-100) : ";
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

void hitungStatistikMatkul(StatistikMatkul matkul[], const int nilai[][10],
                           int jmlMhs, int jmlMatkul) {
    int j = 0;
    while (j < jmlMatkul) {
        int total = 0;
        matkul[j].tertinggi = nilai[0][j];
        matkul[j].terendah  = nilai[0][j];

        int i = 0;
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

        matkul[j].rataRata = static_cast<double>(total) / jmlMhs;
        j++;
    }
}

void tampilTabelNilai(const Mahasiswa mhs[], const StatistikMatkul matkul[],
                      const int nilai[][10], int jmlMhs, int jmlMatkul) {
    cout << "\n========================================================\n";
    cout << "                 TABEL NILAI MAHASISWA                  \n";
    cout << "========================================================\n";

    cout << left << setw(16) << "Mahasiswa";
    int j = 0;
    while (j < jmlMatkul) {
        cout << setw(12) << matkul[j].namaMatkul;
        j++;
    }
    cout << "\n--------------------------------------------------------\n";

    int i = 0;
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
}

void tampilStatistikMatkul(const StatistikMatkul matkul[], int jmlMatkul) {
    cout << "\n========================================================\n";
    cout << "              STATISTIK PER MATA KULIAH                 \n";
    cout << "========================================================\n";
    cout << left << setw(16) << "Mata Kuliah"
         << setw(12) << "Rata-rata"
         << setw(12) << "Tertinggi"
         << setw(12) << "Terendah" << endl;
    cout << "--------------------------------------------------------\n";

    cout << fixed << setprecision(2);
    int j = 0;
    while (j < jmlMatkul) {
        cout << left << setw(16) << matkul[j].namaMatkul
             << setw(12) << matkul[j].rataRata
             << setw(12) << matkul[j].tertinggi
             << setw(12) << matkul[j].terendah << endl;
        j++;
    }
}

bool cekSemuaTertinggi(const int nilaiMhs[], const StatistikMatkul matkul[], int jmlMatkul) {
    int j = 0;
    while (j < jmlMatkul) {
        if (nilaiMhs[j] != matkul[j].tertinggi) {
            return false;
        }
        j++;
    }
    return true;
}

bool cekSemuaTerendah(const int nilaiMhs[], const StatistikMatkul matkul[], int jmlMatkul) {
    int j = 0;
    while (j < jmlMatkul) {
        if (nilaiMhs[j] != matkul[j].terendah) {
            return false;
        }
        j++;
    }
    return true;
}

void tampilAnalisisMahasiswa(const Mahasiswa mhs[], const StatistikMatkul matkul[],
                             const int nilai[][10], int jmlMhs, int jmlMatkul) {
    cout << "\n========================================================\n";
    cout << "                   ANALISIS MAHASISWA                   \n";
    cout << "========================================================\n";

    cout << "Mahasiswa Paling Pandai (tertinggi di semua matkul):\n";
    bool adaPandai = false;
    int i = 0;
    while (i < jmlMhs) {
        if (cekSemuaTertinggi(nilai[i], matkul, jmlMatkul)) {
            cout << " - " << mhs[i].nama << endl;
            adaPandai = true;
        }
        i++;
    }
    if (!adaPandai) {
        cout << " - Tidak ada (tidak ada yang tertinggi di semua matkul)\n";
    }

    cout << "\nMahasiswa Perlu Perhatian (terendah di semua matkul):\n";
    bool adaPerhatian = false;
    i = 0;
    while (i < jmlMhs) {
        if (cekSemuaTerendah(nilai[i], matkul, jmlMatkul)) {
            cout << " - " << mhs[i].nama << endl;
            adaPerhatian = true;
        }
        i++;
    }
    if (!adaPerhatian) {
        cout << " - Tidak ada (tidak ada yang terendah di semua matkul)\n";
    }

    cout << "========================================================\n\n";
}

int main() {
    Mahasiswa mhs[50];
    StatistikMatkul matkul[10];
    int nilai[50][10];

    char ulang = 'y';
    while (ulang == 'y' || ulang == 'Y') {
        cout << "========================================================\n";
        cout << "         PENDATAAN & ANALISIS NILAI MAHASISWA           \n";
        cout << "========================================================\n";

        int jmlMhs = inputTerbatas("Masukkan jumlah mahasiswa (1-50)   : ", 1, 50,
                                   "Tidak valid. Masukkan angka 1-50   : ");
        int jmlMatkul = inputTerbatas("Masukkan jumlah mata kuliah (1-10) : ", 1, 10,
                                      "Tidak valid. Masukkan angka 1-10   : ");

        inputNamaMatkul(matkul, jmlMatkul);
        inputDataMahasiswa(mhs, matkul, nilai, jmlMhs, jmlMatkul);
        hitungStatistikMatkul(matkul, nilai, jmlMhs, jmlMatkul);
        tampilTabelNilai(mhs, matkul, nilai, jmlMhs, jmlMatkul);
        tampilStatistikMatkul(matkul, jmlMatkul);
        tampilAnalisisMahasiswa(mhs, matkul, nilai, jmlMhs, jmlMatkul);

        cout << "Apakah ingin mengulangi program? (y/n): ";
        cin >> ulang;
        cout << endl;
    }

    cout << "Program selesai.\n";
    return 0;
}
