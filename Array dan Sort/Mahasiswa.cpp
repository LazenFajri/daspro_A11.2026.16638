/*
============================================================
JUDUL:
Program Pencatatan & Analisis Kehadiran Mahasiswa (Array 2D, Struct, While)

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
    jmlMhs, jmlPertemuan, i, j : integer
    maxHadir, minPertemuan     : integer
    adaDiBawah75, adaPotensi   : boolean
    ulang : char

DESKRIPSI:
    ulang <- 'y'

    while (ulang == 'y' atau ulang == 'Y') do
        input(jmlMhs)
        while (jmlMhs <= 0 atau jmlMhs > 50) do
            output("Jumlah mahasiswa harus 1-50")
            input(jmlMhs)
        endwhile

        input(jmlPertemuan)
        while (jmlPertemuan <= 0 atau jmlPertemuan > 20) do
            output("Jumlah pertemuan harus 1-20")
            input(jmlPertemuan)
        endwhile

        // Input Nama & Kehadiran Mahasiswa (Array 2D)
        i <- 0
        while (i < jmlMhs) do
            input(mhs[i].nama)
            j <- 0
            while (j < jmlPertemuan) do
                input(absensi[i][j])
                while (absensi[i][j] != 0 dan absensi[i][j] != 1) do
                    output("Input tidak valid, masukkan 1 (Hadir) atau 0 (Tidak Hadir)")
                    input(absensi[i][j])
                endwhile
                j <- j + 1
            endwhile
            i <- i + 1
        endwhile

        // 1 & 2. Hitung Total Kehadiran, Persentase, dan Status per Mahasiswa
        maxHadir <- -1
        i <- 0
        while (i < jmlMhs) do
            mhs[i].totalHadir <- 0
            j <- 0
            while (j < jmlPertemuan) do
                mhs[i].totalHadir <- mhs[i].totalHadir + absensi[i][j]
                j <- j + 1
            endwhile

            mhs[i].persentase <- (mhs[i].totalHadir / jmlPertemuan) * 100

            if (mhs[i].persentase < 75) then
                mhs[i].status <- "Tidak Memenuhi Syarat"
            else if (mhs[i].persentase <= 80) then
                mhs[i].status <- "Waspada (Rawan)"
            else
                mhs[i].status <- "Aman"
            endif

            if (mhs[i].totalHadir > maxHadir) then
                maxHadir <- mhs[i].totalHadir
            endif

            i <- i + 1
        endwhile

        // 5 & 6. Hitung Jumlah Hadir per Pertemuan & Cari Pertemuan Terendah
        minPertemuan <- jmlMhs + 1
        j <- 0
        while (j < jmlPertemuan) do
            hadirPertemuan[j] <- 0
            i <- 0
            while (i < jmlMhs) do
                hadirPertemuan[j] <- hadirPertemuan[j] + absensi[i][j]
                i <- i + 1
            endwhile

            if (hadirPertemuan[j] < minPertemuan) then
                minPertemuan <- hadirPertemuan[j]
            endif

            j <- j + 1
        endwhile

        // Tampilkan Tabel Kehadiran, Rekap, & Analisis
        output(tabel absensi, rekap mahasiswa, kehadiran tertinggi, < 75%, rekap pertemuan, pertemuan terendah, potensi gagal)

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
    int totalHadir;
    double persentase;
    string status;
};

int main() {
    Mahasiswa mhs[50];
    int absensi[50][20];     // [baris = mahasiswa][kolom = pertemuan]
    int hadirPertemuan[20];  // total hadir tiap pertemuan

    int jmlMhs, jmlPertemuan, i, j;
    int maxHadir, minPertemuan;
    bool adaDiBawah75, adaPotensi;
    char ulang = 'y';

    while (ulang == 'y' || ulang == 'Y') {
        cout << "====================================================================\n";
        cout << "               SISTEM PENCATATAN KEHADIRAN MAHASISWA                \n";
        cout << "====================================================================\n";

        cout << "Masukkan jumlah mahasiswa (kasus = 5)   : ";
        cin >> jmlMhs;
        while (jmlMhs <= 0 || jmlMhs > 50) {
            cout << "Tidak valid. Masukkan angka 1-50        : ";
            cin >> jmlMhs;
        }

        cout << "Masukkan jumlah pertemuan (kasus = 10)  : ";
        cin >> jmlPertemuan;
        while (jmlPertemuan <= 0 || jmlPertemuan > 20) {
            cout << "Tidak valid. Masukkan angka 1-20        : ";
            cin >> jmlPertemuan;
        }

        cin.ignore();

        // Input Data Mahasiswa dan Matriks Kehadiran
        cout << "\n--- Input Kehadiran (1 = Hadir, 0 = Tidak Hadir) ---\n";
        i = 0;
        while (i < jmlMhs) {
            cout << "\nNama Mahasiswa ke-" << i + 1 << " : ";
            getline(cin, mhs[i].nama);

            j = 0;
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

        // Proses 1, 2, 3: Hitung total hadir, persentase, status, dan maxHadir
        maxHadir = -1;
        i = 0;
        while (i < jmlMhs) {
            mhs[i].totalHadir = 0;
            j = 0;
            while (j < jmlPertemuan) {
                mhs[i].totalHadir = mhs[i].totalHadir + absensi[i][j];
                j++;
            }

            mhs[i].persentase = ((double)mhs[i].totalHadir / jmlPertemuan) * 100.0;

            if (mhs[i].persentase < 75.0) {
                mhs[i].status = "Tidak Memenuhi Syarat";
            } else if (mhs[i].persentase <= 80.0) {
                mhs[i].status = "Waspada (Rawan)";
            } else {
                mhs[i].status = "Aman";
            }

            if (mhs[i].totalHadir > maxHadir) {
                maxHadir = mhs[i].totalHadir;
            }
            i++;
        }

        // Proses 5 & 6: Hitung hadir per pertemuan dan cari pertemuan terendah
        minPertemuan = jmlMhs + 1;
        j = 0;
        while (j < jmlPertemuan) {
            hadirPertemuan[j] = 0;
            i = 0;
            while (i < jmlMhs) {
                hadirPertemuan[j] = hadirPertemuan[j] + absensi[i][j];
                i++;
            }

            if (hadirPertemuan[j] < minPertemuan) {
                minPertemuan = hadirPertemuan[j];
            }
            j++;
        }

        // Output 1: Tabel Matriks Kehadiran
        cout << "\n====================================================================\n";
        cout << "                     TABEL KEHADIRAN MAHASISWA                      \n";
        cout << "====================================================================\n";

        cout << left << setw(15) << "Mahasiswa";
        j = 0;
        while (j < jmlPertemuan) {
            cout << "P" << setw(3) << j + 1;
            j++;
        }
        cout << "| Hadir | Persentase\n";
        cout << "--------------------------------------------------------------------\n";

        cout << fixed << setprecision(1);
        i = 0;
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

        // Output 2: Kehadiran per Pertemuan
        cout << "\n====================================================================\n";
        cout << "                    REKAP KEHADIRAN PER PERTEMUAN                   \n";
        cout << "====================================================================\n";
        j = 0;
        while (j < jmlPertemuan) {
            cout << "Pertemuan ke-" << setw(2) << j + 1 << " : "
                 << hadirPertemuan[j] << " dari " << jmlMhs << " mahasiswa hadir\n";
            j++;
        }

        // Output 3: Analisis & Tantangan
        cout << "\n====================================================================\n";
        cout << "                         HASIL ANALISIS                             \n";
        cout << "====================================================================\n";

        // Tugas 3: Mahasiswa kehadiran tertinggi
        cout << "1. Mahasiswa dengan Kehadiran Tertinggi (" << maxHadir << " pertemuan):\n";
        i = 0;
        while (i < jmlMhs) {
            if (mhs[i].totalHadir == maxHadir) {
                cout << "   - " << mhs[i].nama << " (" << mhs[i].persentase << "%)\n";
            }
            i++;
        }

        // Tugas 4: Mahasiswa kehadiran di bawah 75%
        cout << "\n2. Mahasiswa dengan Kehadiran di Bawah 75%:\n";
        adaDiBawah75 = false;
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

        // Tugas 6: Pertemuan dengan kehadiran terendah
        cout << "\n3. Pertemuan dengan Tingkat Kehadiran Terendah (" << minPertemuan << " mahasiswa):\n";
        j = 0;
        while (j < jmlPertemuan) {
            if (hadirPertemuan[j] == minPertemuan) {
                cout << "   - Pertemuan ke-" << j + 1 << "\n";
            }
            j++;
        }

        // Tantangan: Identifikasi mahasiswa berpotensi tidak memenuhi syarat
        cout << "\n4. [PERINGATAN] Mahasiswa Berpotensi Tidak Memenuhi Syarat (<= 80%):\n";
        adaPotensi = false;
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
        cout << "Apakah ingin mengulangi program? (y/n): ";
        cin >> ulang;
        cout << endl;
    }

    cout << "Program selesai.\n";
    return 0;
}
