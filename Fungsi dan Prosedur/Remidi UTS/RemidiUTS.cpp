/*
====================================================================
JUDUL
    Program Simulasi Pembayaran Parkir (Fungsi & Prosedur)

KAMUS
    ulang : char

DEKLARASI FUNGSI / PROSEDUR
    fungsi inputValidPositif(input prompt : string, input pesanError : string) -> integer
        Membaca bilangan bulat positif (> 0) dengan validasi perulangan.

    fungsi inputJenisKendaraan() -> integer
        Membaca kode jenis kendaraan (1 = Motor, 2 = Mobil) dengan validasi.

    fungsi dapatkanNamaKendaraan(input jenis : integer) -> string
        Mengembalikan nama kendaraan berdasarkan kode jenis.

    fungsi hitungBiayaAwal(input jenis : integer, input lamaParkir : integer) -> integer
        Menghitung biaya parkir awal berdasarkan jenis kendaraan dan durasi.

    fungsi hitungDiskon(input biayaAwal : integer, input lamaParkir : integer) -> integer
        Menghitung diskon 10% apabila lama parkir lebih dari 5 jam.

    prosedur tampilkanRincianKendaraan(input urutan : integer,
                                       input namaKendaraan : string,
                                       input lamaParkir, biayaAwal,
                                             diskon, biayaAkhir : integer)
        Menampilkan rincian pembayaran parkir untuk satu kendaraan.

    prosedur tampilkanTotalPendapatan(input jumlahKendaraan,
                                      input totalPendapatan : integer)
        Menampilkan total pendapatan parkir dari seluruh kendaraan.

    prosedur prosesSatuSesi()
        Menjalankan satu sesi input, perhitungan, dan rekap pembayaran parkir.

DESKRIPSI
    ulang <- 'y'
    while (ulang == 'y' atau ulang == 'Y') do
        prosesSatuSesi()
        output("Apakah ingin mengulangi program? (y/n): ")
        input(ulang)
    endwhile
    output("Program selesai. Terima kasih.")
====================================================================
*/

#include <iostream>
#include <string>

using namespace std;

// ============================================================
// FUNGSI & PROSEDUR
// ============================================================

// Fungsi untuk membaca input bilangan bulat positif (> 0)
int inputValidPositif(string prompt, string pesanError) {
    int nilai;
    cout << prompt;
    cin >> nilai;

    while (nilai <= 0) {
        cout << pesanError;
        cin >> nilai;
    }

    return nilai;
}

// Fungsi untuk membaca dan memvalidasi kode jenis kendaraan
int inputJenisKendaraan() {
    int jenis;
    cout << "Jenis Kendaraan (1 = Motor, 2 = Mobil): ";
    cin >> jenis;

    while (jenis != 1 && jenis != 2) {
        cout << "Kode salah. Masukkan 1 untuk Motor atau 2 untuk Mobil: ";
        cin >> jenis;
    }

    return jenis;
}

// Fungsi untuk mendapatkan nama kendaraan berdasarkan kode
string dapatkanNamaKendaraan(int jenis) {
    if (jenis == 1) {
        return "Sepeda Motor";
    } else {
        return "Mobil";
    }
}

// Fungsi untuk menghitung biaya awal parkir
int hitungBiayaAwal(int jenis, int lamaParkir) {
    if (jenis == 1) {
        return 2000 + ((lamaParkir - 1) * 1000);
    } else {
        return 5000 + ((lamaParkir - 1) * 2000);
    }
}

// Fungsi untuk menghitung diskon 10% jika lama parkir > 5 jam
int hitungDiskon(int biayaAwal, int lamaParkir) {
    if (lamaParkir > 5) {
        return biayaAwal * 10 / 100;
    } else {
        return 0;
    }
}

// Prosedur untuk menampilkan rincian parkir satu kendaraan
void tampilkanRincianKendaraan(int urutan, string namaKendaraan, int lamaParkir,
                               int biayaAwal, int diskon, int biayaAkhir) {
    cout << "\n--- Rincian Parkir Kendaraan ke-" << urutan << " ---" << endl;
    cout << "Jenis Kendaraan : " << namaKendaraan << endl;
    cout << "Lama Parkir     : " << lamaParkir << " jam" << endl;
    cout << "Biaya Awal      : Rp" << biayaAwal << endl;
    cout << "Diskon (10%)    : Rp" << diskon << endl;
    cout << "Biaya Akhir     : Rp" << biayaAkhir << endl;
    cout << "-------------------------------------\n" << endl;
}

// Prosedur untuk menampilkan total pendapatan parkir
void tampilkanTotalPendapatan(int jumlahKendaraan, int totalPendapatan) {
    cout << "=====================================" << endl;
    cout << "Total Pendapatan (" << jumlahKendaraan << " kendaraan): Rp" << totalPendapatan << endl;
    cout << "=====================================\n" << endl;
}

// Prosedur untuk memproses satu sesi perhitungan parkir
void prosesSatuSesi() {
    int totalPendapatan = 0;
    int jumlahKendaraan = inputValidPositif(
        "Masukkan jumlah kendaraan di gedung: ",
        "Jumlah tidak valid. Masukkan angka lebih dari 0: "
    );

    cout << endl;

    int i = 1;
    while (i <= jumlahKendaraan) {
        cout << "=== Kendaraan ke-" << i << " ===" << endl;
        int jenis = inputJenisKendaraan();
        int lamaParkir = inputValidPositif(
            "Lama Parkir (jam): ",
            "Lama parkir tidak valid. Masukkan angka lebih dari 0: "
        );

        string namaKendaraan = dapatkanNamaKendaraan(jenis);
        int biayaAwal = hitungBiayaAwal(jenis, lamaParkir);
        int diskon = hitungDiskon(biayaAwal, lamaParkir);
        int biayaAkhir = biayaAwal - diskon;

        totalPendapatan = totalPendapatan + biayaAkhir;
        tampilkanRincianKendaraan(i, namaKendaraan, lamaParkir, biayaAwal, diskon, biayaAkhir);

        i++;
    }

    tampilkanTotalPendapatan(jumlahKendaraan, totalPendapatan);
}

// ============================================================
// PROGRAM UTAMA
// ============================================================
int main() {
    char ulang = 'y';

    while (ulang == 'y' || ulang == 'Y') {
        prosesSatuSesi();

        cout << "Apakah ingin mengulangi program? (y/n): ";
        cin >> ulang;
        cout << endl;
    }

    cout << "Program selesai. Terima kasih." << endl;

    return 0;
}
