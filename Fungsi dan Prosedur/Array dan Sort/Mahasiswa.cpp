/*
============================================================
JUDUL:
Program Pencatatan & Analisis Kehadiran Mahasiswa (Array 2D, Struct, Fungsi dan Prosedur)

KAMUS:
    type Mahasiswa <
        nama       : string,
        totalHadir : integer,
        persentase : real,
        status     : string
    >

    mhs            : array [0..49] of Mahasiswa
    absensi        : array [0..49, 0..19] of integer
    hadirPertemuan : array [0..19] of integer
    jmlMhs, jmlPertemuan, maxHadir, minPertemuan : integer
    ulang : char

DEKLARASI FUNGSI / PROSEDUR:
    function inputTerbatas(input prompt : string, input minVal : integer, input maxVal : integer, input errPrompt : string) -> integer
        // Meminta input bilangan bulat dalam rentang [minVal..maxVal] dengan validasi while.

    procedure inputAbsensi(input/output mhs : array of Mahasiswa, input/output absensi : array [0..49, 0..19] of integer, input jmlMhs : integer, input jmlPertemuan : integer)
        // Meminta input nama mahasiswa dan kehadiran tiap pertemuan (1 = Hadir, 0 = Tidak Hadir).

    function tentukanStatus(input persentase : real) -> string
        // Menentukan status kehadiran berdasarkan persentase (< 75, <= 80, atau > 80).

    function hitungRekapMahasiswa(input/output mhs : array of Mahasiswa, input absensi : array [0..49, 0..19] of integer, input jmlMhs : integer, input jmlPertemuan : integer) -> integer
        // Menghitung total hadir, persentase, status tiap mahasiswa,
        // serta mengembalikan jumlah kehadiran tertinggi (maxHadir).

    function hitungRekapPertemuan(input absensi : array [0..49, 0..19] of integer, input jmlMhs : integer, input jmlPertemuan : integer, output hadirPertemuan : array of integer) -> integer
        // Menghitung total mahasiswa hadir tiap pertemuan,
        // serta mengembalikan jumlah hadir terendah (minPertemuan).

    procedure tampilTabelKehadiran(input mhs : array of Mahasiswa, input absensi : array [0..49, 0..19] of integer, input jmlMhs : integer, input jmlPertemuan : integer)
        // Menampilkan tabel matriks kehadiran mahasiswa beserta total hadir dan persentase.

    procedure tampilRekapPertemuan(input hadirPertemuan : array of integer, input jmlMhs : integer, input jmlPertemuan : integer)
        // Menampilkan rekap jumlah mahasiswa yang hadir di setiap pertemuan.

    procedure tampilHasilAnalisis(input mhs : array of Mahasiswa, input hadirPertemuan : array of integer, input jmlMhs : integer, input jmlPertemuan : integer, input maxHadir : integer, input minPertemuan : integer)
        // Menampilkan mahasiswa kehadiran tertinggi, < 75%, pertemuan terendah, dan potensi gagal (<= 80%).

DESKRIPSI:
    ulang <- 'y'
    while (ulang == 'y' atau ulang == 'Y') do
        tampilkan header program
        jmlMhs       <- inputTerbatas("Masukkan jumlah mahasiswa (kasus = 5)   : ", 1, 50, "Tidak valid. Masukkan angka 1-50        : ")
        jmlPertemuan <- inputTerbatas("Masukkan jumlah pertemuan (kasus = 10)  : ", 1, 20, "Tidak valid. Masukkan angka 1-20        : ")
        inputAbsensi(mhs, absensi, jmlMhs, jmlPertemuan)
        maxHadir     <- hitungRekapMahasiswa(mhs, absensi, jmlMhs, jmlPertemuan)
        minPertemuan <- hitungRekapPertemuan(absensi, jmlMhs, jmlPertemuan, hadirPertemuan)
        tampilTabelKehadiran(mhs, absensi, jmlMhs, jmlPertemuan)
        tampilRekapPertemuan(hadirPertemuan, jmlMhs, jmlPertemuan)
        tampilHasilAnalisis(mhs, hadirPertemuan, jmlMhs, jmlPertemuan, maxHadir, minPertemuan)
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
    int totalHadir;
    double persentase;
    string status;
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

void inputAbsensi(Mahasiswa mhs[], int absensi[][20], int jmlMhs, int jmlPertemuan) {
    cin.ignore();
    cout << "\n--- Input Kehadiran (1 = Hadir, 0 = Tidak Hadir) ---\n";
    int i = 0;
    while (i < jmlMhs) {
        cout << "\nNama Mahasiswa ke-" << i + 1 << " : ";
        getline(cin, mhs[i].nama);

        int j = 0;
        while (j < jmlPertemuan) {
            cout << "  Pertemuan ke-" << j + 1 << " (1/0) : ";
            cin >> absensi[i][j];

            while (absensi[i][j] != 0 && absensi[i][j] != 1) {
                cout << "  Input salah! Masukkan 1 (Hadir) atau 0 (Tidak Hadir): ";
                cin >> absensi[i][j];
            }
            j++;
        }
        cin.ignore();
        i++;
    }
}

string tentukanStatus(double persentase) {
    if (persentase < 75.0) {
        return "Tidak Memenuhi Syarat";
    } else if (persentase <= 80.0) {
        return "Waspada (Rawan)";
    } else {
        return "Aman";
    }
}

int hitungRekapMahasiswa(Mahasiswa mhs[], const int absensi[][20], int jmlMhs, int jmlPertemuan) {
    int maxHadir = -1;
    int i = 0;
    while (i < jmlMhs) {
        mhs[i].totalHadir = 0;
        int j = 0;
        while (j < jmlPertemuan) {
            mhs[i].totalHadir = mhs[i].totalHadir + absensi[i][j];
            j++;
        }

        mhs[i].persentase = (static_cast<double>(mhs[i].totalHadir) / jmlPertemuan) * 100.0;
        mhs[i].status = tentukanStatus(mhs[i].persentase);

        if (mhs[i].totalHadir > maxHadir) {
            maxHadir = mhs[i].totalHadir;
        }
        i++;
    }
    return maxHadir;
}

int hitungRekapPertemuan(const int absensi[][20], int jmlMhs, int jmlPertemuan, int hadirPertemuan[]) {
    int minPertemuan = jmlMhs + 1;
    int j = 0;
    while (j < jmlPertemuan) {
        hadirPertemuan[j] = 0;
        int i = 0;
        while (i < jmlMhs) {
            hadirPertemuan[j] = hadirPertemuan[j] + absensi[i][j];
            i++;
        }

        if (hadirPertemuan[j] < minPertemuan) {
            minPertemuan = hadirPertemuan[j];
        }
        j++;
    }
    return minPertemuan;
}

void tampilTabelKehadiran(const Mahasiswa mhs[], const int absensi[][20], int jmlMhs, int jmlPertemuan) {
    cout << "\n====================================================================\n";
    cout << "                     TABEL KEHADIRAN MAHASISWA                      \n";
    cout << "====================================================================\n";

    cout << left << setw(15) << "Mahasiswa";
    int j = 0;
    while (j < jmlPertemuan) {
        cout << "P" << setw(3) << j + 1;
        j++;
    }
    cout << "| Hadir | Persentase\n";
    cout << "--------------------------------------------------------------------\n";

    cout << fixed << setprecision(1);
    int i = 0;
    while (i < jmlMhs) {
        cout << left << setw(15) << mhs[i].nama;
        j = 0;
        while (j < jmlPertemuan) {
            cout << setw(4) << absensi[i][j];
            j++;
        }
        cout << "| " << setw(5) << mhs[i].totalHadir << " | " << mhs[i].persentase << "%\n";
        i++;
    }
}

void tampilRekapPertemuan(const int hadirPertemuan[], int jmlMhs, int jmlPertemuan) {
    cout << "\n====================================================================\n";
    cout << "                    REKAP KEHADIRAN PER PERTEMUAN                   \n";
    cout << "====================================================================\n";
    int j = 0;
    while (j < jmlPertemuan) {
        cout << "Pertemuan ke-" << setw(2) << j + 1 << " : "
             << hadirPertemuan[j] << " dari " << jmlMhs << " mahasiswa hadir\n";
        j++;
    }
}

void tampilHasilAnalisis(const Mahasiswa mhs[], const int hadirPertemuan[],
                         int jmlMhs, int jmlPertemuan, int maxHadir, int minPertemuan) {
    cout << "\n====================================================================\n";
    cout << "                         HASIL ANALISIS                             \n";
    cout << "====================================================================\n";

    cout << "1. Mahasiswa dengan Kehadiran Tertinggi (" << maxHadir << " pertemuan):\n";
    int i = 0;
    while (i < jmlMhs) {
        if (mhs[i].totalHadir == maxHadir) {
            cout << "   - " << mhs[i].nama << " (" << mhs[i].persentase << "%)\n";
        }
        i++;
    }

    cout << "\n2. Mahasiswa dengan Kehadiran di Bawah 75%:\n";
    bool adaDiBawah75 = false;
    i = 0;
    while (i < jmlMhs) {
        if (mhs[i].persentase < 75.0) {
            cout << "   - " << mhs[i].nama << " (" << mhs[i].persentase << "%)\n";
            adaDiBawah75 = true;
        }
        i++;
    }
    if (!adaDiBawah75) {
        cout << "   - Tidak ada\n";
    }

    cout << "\n3. Pertemuan dengan Tingkat Kehadiran Terendah (" << minPertemuan << " mahasiswa):\n";
    int j = 0;
    while (j < jmlPertemuan) {
        if (hadirPertemuan[j] == minPertemuan) {
            cout << "   - Pertemuan ke-" << j + 1 << "\n";
        }
        j++;
    }

    cout << "\n4. [PERINGATAN] Mahasiswa Berpotensi Tidak Memenuhi Syarat (<= 80%):\n";
    bool adaPotensi = false;
    i = 0;
    while (i < jmlMhs) {
        if (mhs[i].persentase <= 80.0) {
            cout << "   - " << mhs[i].nama << " (" << mhs[i].persentase
                 << "%) -> Status: " << mhs[i].status << "\n";
            adaPotensi = true;
        }
        i++;
    }
    if (!adaPotensi) {
        cout << "   - Semua mahasiswa berada di zona aman (> 80%)\n";
    }

    cout << "====================================================================\n\n";
}

int main() {
    Mahasiswa mhs[50];
    int absensi[50][20];
    int hadirPertemuan[20];

    char ulang = 'y';
    while (ulang == 'y' || ulang == 'Y') {
        cout << "====================================================================\n";
        cout << "               SISTEM PENCATATAN KEHADIRAN MAHASISWA                \n";
        cout << "====================================================================\n";

        int jmlMhs = inputTerbatas("Masukkan jumlah mahasiswa (kasus = 5)   : ", 1, 50,
                                   "Tidak valid. Masukkan angka 1-50        : ");
        int jmlPertemuan = inputTerbatas("Masukkan jumlah pertemuan (kasus = 10)  : ", 1, 20,
                                         "Tidak valid. Masukkan angka 1-20        : ");

        inputAbsensi(mhs, absensi, jmlMhs, jmlPertemuan);
        int maxHadir = hitungRekapMahasiswa(mhs, absensi, jmlMhs, jmlPertemuan);
        int minPertemuan = hitungRekapPertemuan(absensi, jmlMhs, jmlPertemuan, hadirPertemuan);

        tampilTabelKehadiran(mhs, absensi, jmlMhs, jmlPertemuan);
        tampilRekapPertemuan(hadirPertemuan, jmlMhs, jmlPertemuan);
        tampilHasilAnalisis(mhs, hadirPertemuan, jmlMhs, jmlPertemuan, maxHadir, minPertemuan);

        cout << "Apakah ingin mengulangi program? (y/n): ";
        cin >> ulang;
        cout << endl;
    }

    cout << "Program selesai.\n";
    return 0;
}
