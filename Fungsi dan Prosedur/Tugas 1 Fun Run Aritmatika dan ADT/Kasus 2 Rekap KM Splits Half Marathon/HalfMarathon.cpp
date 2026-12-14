/*
====================================================================
JUDUL
    Rekap KM Splits Half-Marathon - ADT Struct (Fungsi & Prosedur)
    Oleh : Muhammad Fajri Setyawan
    NIM  : A11.2026.16638

KAMUS
    type SplitLari : struct <
        km   : integer
        pace : string
    >
    daftarSplit : array [0..20] of SplitLari
    totalKm     : integer
    totalDetik  : integer
    rataPace    : integer

DEKLARASI FUNGSI / PROSEDUR
    fungsi paceKeDetik(input waktu : string) -> integer
        Mengonversi format teks pace "MM:SS" menjadi satuan detik.

    fungsi hitungRataPace(input totalDetik : integer, input totalKm : integer) -> integer
        Menghitung rata-rata pace per kilometer dalam satuan detik.

    prosedur tampilkanWaktuLengkap(input totalDetik : integer)
        Menampilkan total waktu dalam format jam:menit:detik (HH:MM:SS).

    prosedur tampilkanHeader()
        Menampilkan header tabel rekap split half-marathon.

    fungsi prosesDanTampilkanSplit(input daftarSplit : array of SplitLari,
                                   input totalKm : integer) -> integer
        Menampilkan data split tiap kilometer dan mengembalikan total detik.

    prosedur tampilkanRingkasan(input totalKm, totalDetik, rataPace : integer)
        Menampilkan total jarak, total waktu, dan pace rata-rata.

DESKRIPSI
    isi daftarSplit[0..20] dengan data split KM 1 s/d KM 21
    totalKm <- 21
    tampilkanHeader()
    totalDetik <- prosesDanTampilkanSplit(daftarSplit, totalKm)
    rataPace <- hitungRataPace(totalDetik, totalKm)
    tampilkanRingkasan(totalKm, totalDetik, rataPace)
====================================================================
*/

#include <iostream>
#include <string>

using namespace std;

// ========================================================
// KAMUS GLOBAL (Tipe Data Buatan)
// ========================================================

// Mendefinisikan struct untuk menyimpan data tiap kilometer
struct SplitLari {
    int km;      // Nomor kilometer (1, 2, 3, dst.)
    string pace; // Waktu tempuh per km dalam format teks "MM:SS"
};

// ========================================================
// FUNGSI & PROSEDUR
// ========================================================

// Fungsi untuk mengonversi format teks pace "MM:SS" ke total detik
int paceKeDetik(string waktu) {
    int m = stoi(waktu.substr(0, 2));
    int s = stoi(waktu.substr(3, 2));

    return (m * 60) + s;
}

// Fungsi untuk menghitung rata-rata pace per kilometer (detik)
int hitungRataPace(int totalDetik, int totalKm) {
    return totalDetik / totalKm;
}

// Prosedur untuk menampilkan waktu lengkap format jam:menit:detik (HH:MM:SS)
void tampilkanWaktuLengkap(int totalDetik) {
    int jam = totalDetik / 3600;
    int sisa = totalDetik % 3600;
    int menit = sisa / 60;
    int detik = sisa % 60;

    cout << jam << ":";

    if (menit < 10) {
        cout << "0";
    }
    cout << menit << ":";

    if (detik < 10) {
        cout << "0";
    }
    cout << detik;
}

// Prosedur untuk menampilkan header tabel rekapitulasi data
void tampilkanHeader() {
    cout << "========================================\n";
    cout << "       REKAP SPLIT HALF-MARATHON        \n";
    cout << "========================================\n";
    cout << "Kilometer\tPace (Waktu)\n";
    cout << "----------------------------------------\n";
}

// Fungsi untuk menampilkan seluruh split dan mengembalikan akumulasi total detik
int prosesDanTampilkanSplit(SplitLari daftarSplit[], int totalKm) {
    int totalDetik = 0;

    for (int i = 0; i < totalKm; i++) {
        int dtk = paceKeDetik(daftarSplit[i].pace);
        totalDetik = totalDetik + dtk;

        cout << "KM " << daftarSplit[i].km << "\t\t" << daftarSplit[i].pace
             << " /km\n";
    }

    cout << "----------------------------------------\n";

    return totalDetik;
}

// Prosedur untuk menampilkan ringkasan total jarak, waktu, dan pace rata-rata
void tampilkanRingkasan(int totalKm, int totalDetik, int rataPace) {
    cout << "Total Jarak      : " << totalKm << " KM\n";

    cout << "Total Waktu      : ";
    tampilkanWaktuLengkap(totalDetik);
    cout << "\n";

    cout << "Pace Rata-rata   : 0" << rataPace / 60 << ":"
         << (rataPace % 60 < 10 ? "0" : "") << rataPace % 60 << " /km\n";
}

// ========================================================
// PROGRAM UTAMA
// ========================================================
int main() {
    SplitLari daftarSplit[21] = {
        {1, "06:05"},  {2, "06:01"},  {3, "05:57"},  {4, "06:05"},  {5, "05:58"},
        {6, "06:04"},  {7, "05:58"},  {8, "05:57"},  {9, "06:05"},  {10, "06:01"},
        {11, "06:02"}, {12, "06:08"}, {13, "06:09"}, {14, "05:58"}, {15, "06:20"},
        {16, "06:13"}, {17, "06:20"}, {18, "06:17"}, {19, "06:26"}, {20, "06:47"},
        {21, "06:11"}
    };

    int totalKm = 21;

    tampilkanHeader();
    int totalDetik = prosesDanTampilkanSplit(daftarSplit, totalKm);
    int rataPace = hitungRataPace(totalDetik, totalKm);
    tampilkanRingkasan(totalKm, totalDetik, rataPace);

    return 0;
}
