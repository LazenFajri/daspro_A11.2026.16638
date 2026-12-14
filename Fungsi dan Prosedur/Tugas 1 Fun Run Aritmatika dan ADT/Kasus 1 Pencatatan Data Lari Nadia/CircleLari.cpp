/*
====================================================================
JUDUL
    Pencatatan Data Lari Circle Nadia - ADT Struct (Fungsi & Prosedur)
    Oleh : Muhammad Fajri Setyawan
    NIM  : A11.2026.16638

KAMUS
    type KegiatanLari : struct <
        nama           : string
        hari           : string
        waktuBerangkat : string
        waktuFinish    : string
        jarak          : real
        catatan        : string
    >
    dataLari   : array [0..2] of KegiatanLari
    jumlahData : integer
    totalDetik : integer
    rataRata   : integer

DEKLARASI FUNGSI / PROSEDUR
    fungsi konversiKeDetik(input waktu : string) -> integer
        Mengonversi format waktu "HH:MM:SS" menjadi satuan total detik.

    fungsi hitungDurasi(input berangkat : string, input finish : string) -> integer
        Menghitung selisih durasi lari dalam satuan detik.

    fungsi hitungRataRata(input totalDetik : integer, input jumlahData : integer) -> integer
        Menghitung rata-rata durasi lari dalam satuan detik.

    prosedur cetakWaktu(input detik : integer)
        Mencetak nilai detik ke format "MM:SS".

    prosedur tampilkanHeader()
        Menampilkan header tabel laporan lari Nadia.

    fungsi prosesDanTampilkanData(input dataLari : array of KegiatanLari,
                                  input jumlahData : integer) -> integer
        Menampilkan setiap baris data lari beserta durasinya dan
        mengembalikan akumulasi total detik.

    prosedur tampilkanRingkasan(input totalDetik : integer, input rataRata : integer)
        Menampilkan total waktu dan rata-rata waktu lari.

DESKRIPSI
    isi dataLari[0..2] dengan data lari Nadia (Senin, Rabu, Jumat)
    jumlahData <- 3
    tampilkanHeader()
    totalDetik <- prosesDanTampilkanData(dataLari, jumlahData)
    rataRata <- hitungRataRata(totalDetik, jumlahData)
    tampilkanRingkasan(totalDetik, rataRata)
====================================================================
*/

#include <iostream>
#include <string>

using namespace std;

// ========================================================
// KAMUS GLOBAL (Tipe Data Buatan)
// ========================================================

// Mendefinisikan struct untuk mengelompokkan data aktivitas lari
struct KegiatanLari {
    string nama;           // Menyimpan nama pelari
    string hari;           // Hari pelaksanaan kegiatan (Senin, Rabu, Jumat)
    string waktuBerangkat; // Jam awal lari dengan format string "HH:MM:SS"
    string waktuFinish;    // Jam selesai lari dengan format string "HH:MM:SS"
    double jarak;          // Jarak tempuh dalam satuan kilometer (km)
    string catatan;        // Keterangan kondisi cuaca atau lintasan
};

// ========================================================
// FUNGSI & PROSEDUR
// ========================================================

// Fungsi untuk mengonversi format teks "HH:MM:SS" menjadi satuan total detik
int konversiKeDetik(string waktu) {
    int jam = stoi(waktu.substr(0, 2));
    int menit = stoi(waktu.substr(3, 2));
    int detik = stoi(waktu.substr(6, 2));

    return (jam * 3600) + (menit * 60) + detik;
}

// Fungsi untuk menghitung durasi lari dalam satuan detik
int hitungDurasi(string berangkat, string finish) {
    return konversiKeDetik(finish) - konversiKeDetik(berangkat);
}

// Fungsi untuk menghitung rata-rata waktu lari dalam detik
int hitungRataRata(int totalDetik, int jumlahData) {
    return totalDetik / jumlahData;
}

// Prosedur untuk mencetak angka detik ke format tampilan menit dan detik (MM:SS)
void cetakWaktu(int detik) {
    int m = detik / 60;
    int s = detik % 60;

    if (m < 10) {
        cout << "0";
    }
    cout << m << ":";

    if (s < 10) {
        cout << "0";
    }
    cout << s;
}

// Prosedur untuk menampilkan header tabel keluaran program
void tampilkanHeader() {
    cout << "======================================================================"
            "==\n";
    cout << "                    DATA LAPORAN LARI NADIA                           "
            "  \n";
    cout << "======================================================================"
            "==\n";
    cout << "Hari\tBerangkat\tFinish\t\tDurasi\t\tJarak\tCatatan\n";
    cout << "----------------------------------------------------------------------"
            "--\n";
}

// Fungsi untuk memproses, menampilkan data harian, dan mengembalikan total detik
int prosesDanTampilkanData(KegiatanLari dataLari[], int jumlahData) {
    int totalDetik = 0;

    for (int i = 0; i < jumlahData; i++) {
        int durasi = hitungDurasi(dataLari[i].waktuBerangkat, dataLari[i].waktuFinish);
        totalDetik = totalDetik + durasi;

        cout << dataLari[i].hari << "\t" << dataLari[i].waktuBerangkat << "\t"
             << dataLari[i].waktuFinish << "\t";
        cetakWaktu(durasi);
        cout << "\t\t" << dataLari[i].jarak << " km\t" << dataLari[i].catatan
             << endl;
    }

    cout << "----------------------------------------------------------------------"
            "--\n";

    return totalDetik;
}

// Prosedur untuk menampilkan ringkasan total dan rata-rata waktu lari
void tampilkanRingkasan(int totalDetik, int rataRata) {
    cout << "\nHasil Perhitungan:\n";
    cout << "- Total waktu lari : " << totalDetik << " detik (";
    cetakWaktu(totalDetik);
    cout << ")\n";

    cout << "- Rata-rata lari   : " << rataRata << " detik (";
    cetakWaktu(rataRata);
    cout << ")\n";
}

// ========================================================
// PROGRAM UTAMA
// ========================================================
int main() {
    KegiatanLari dataLari[3] = {
        {"Nadia", "Senin", "07:10:00", "07:38:20", 2.5, "Cuaca cerah"},
        {"Nadia", "Rabu", "07:12:00", "07:41:10", 2.6, "Sedikit ramai"},
        {"Nadia", "Jumat", "07:15:30", "07:45:30", 2.5, "Lancar"}
    };

    int jumlahData = 3;

    tampilkanHeader();
    int totalDetik = prosesDanTampilkanData(dataLari, jumlahData);
    int rataRata = hitungRataRata(totalDetik, jumlahData);
    tampilkanRingkasan(totalDetik, rataRata);

    return 0;
}
