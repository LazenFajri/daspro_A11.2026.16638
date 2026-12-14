/*
============================================================
JUDUL:
Program Pendataan Nilai Mahasiswa (Array 2 Dimensi, Fungsi dan Prosedur)

KAMUS:
    const JML_MHS = 3 : integer
    const JML_MK  = 3 : integer
    nilai : array [0..2, 0..2] of integer

DEKLARASI FUNGSI / PROSEDUR:
    function inputNilaiValid(input nomorMatkul : integer) -> integer
        // Meminta input nilai satu mata kuliah dengan validasi 0-100
        // menggunakan repeat-until (do-while) dan mengembalikan nilai valid.

    procedure inputSemuaNilai(input/output nilai : array [0..2, 0..2] of integer)
        // Meminta input seluruh nilai untuk 3 mahasiswa dan 3 mata kuliah.

    procedure tampilTabelNilai(input nilai : array [0..2, 0..2] of integer)
        // Menampilkan tabel nilai 3 mahasiswa dalam format kolom Mhs, PGR, MAT, BD.

DESKRIPSI:
    inputSemuaNilai(nilai)
    tampilTabelNilai(nilai)
    return 0
============================================================
*/

#include <iostream>
using namespace std;

const int JML_MHS = 3;
const int JML_MK  = 3;

int inputNilaiValid(int nomorMatkul) {
    int val;
    do {
        cout << "Nilai mata kuliah ke-" << nomorMatkul << ": ";
        cin >> val;

        if (val < 0 || val > 100) {
            cout << "Nilai harus 0-100!" << endl;
        }
    } while (!(val >= 0 && val <= 100));

    return val;
}

void inputSemuaNilai(int nilai[JML_MHS][JML_MK]) {
    int i = 0;
    while (i < JML_MHS) {
        cout << "\nMahasiswa ke-" << i + 1 << endl;
        int j = 0;
        while (j < JML_MK) {
            nilai[i][j] = inputNilaiValid(j + 1);
            j++;
        }
        i++;
    }
}

void tampilTabelNilai(const int nilai[JML_MHS][JML_MK]) {
    cout << "\n====================================\n";
    cout << "       TABEL NILAI MAHASISWA\n";
    cout << "====================================\n";

    cout << "MHS\tPGR\tMAT\tBD\n";

    int i = 0;
    while (i < JML_MHS) {
        cout << i + 1 << "\t";
        int j = 0;
        while (j < JML_MK) {
            cout << nilai[i][j] << "\t";
            j++;
        }
        cout << endl;
        i++;
    }

    cout << "====================================\n";
}

int main() {
    int nilai[JML_MHS][JML_MK];

    inputSemuaNilai(nilai);
    tampilTabelNilai(nilai);

    return 0;
}
