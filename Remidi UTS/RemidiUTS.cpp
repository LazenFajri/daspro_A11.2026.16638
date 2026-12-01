
/*
JUDUL:
Program Simulasi Pembayaran Parkir

KAMUS:
    jumlahKendaraan, i : integer
    jenis, lamaParkir : integer
    biayaAwal, diskon, biayaAkhir : integer
    totalPendapatan : integer
    namaKendaraan : string
    ulang : char

DESKRIPSI:
    ulang <- 'y'

    while (ulang == 'y' atau ulang == 'Y') do
        totalPendapatan <- 0

        input(jumlahKendaraan)
        while (jumlahKendaraan <= 0) do
            output("Jumlah kendaraan harus lebih dari 0")
            input(jumlahKendaraan)
        endwhile

        i <- 1
        while (i <= jumlahKendaraan) do
            input(jenis)
            while (jenis != 1 dan jenis != 2) do
                output("Kode kendaraan tidak valid, masukkan 1 atau 2")
                input(jenis)
            endwhile

            input(lamaParkir)
            while (lamaParkir <= 0) do
                output("Lama parkir harus lebih dari 0 jam")
                input(lamaParkir)
            endwhile

            if (jenis == 1) then
                namaKendaraan <- "Sepeda Motor"
                biayaAwal <- 2000 + ((lamaParkir - 1) * 1000)
                if (lamaParkir > 5) then
                    diskon <- biayaAwal * 10 / 100
                else
                    diskon <- 0
                endif
            else
                namaKendaraan <- "Mobil"
                biayaAwal <- 5000 + ((lamaParkir - 1) * 2000)
                if (lamaParkir > 5) then
                    diskon <- biayaAwal * 10 / 100
                else
                    diskon <- 0
                endif
            endif

            biayaAkhir <- biayaAwal - diskon
            totalPendapatan <- totalPendapatan + biayaAkhir

            output(namaKendaraan, lamaParkir, biayaAwal, diskon, biayaAkhir)
            i <- i + 1
        endwhile

        output(totalPendapatan)
        input(ulang)
    endwhile
*/

#include <iostream>
#include <string>
using namespace std;

int main() {
    int jumlahKendaraan, i;
    int jenis, lamaParkir;
    int biayaAwal, diskon, biayaAkhir;
    int totalPendapatan;
    string namaKendaraan;
    char ulang = 'y';

    while (ulang == 'y' || ulang == 'Y') {
        totalPendapatan = 0;

        cout << "Masukkan jumlah kendaraan di gedung: ";
        cin >> jumlahKendaraan;

        while (jumlahKendaraan <= 0) {
            cout << "Jumlah tidak valid. Masukkan angka lebih dari 0: ";
            cin >> jumlahKendaraan;
        }

        cout << endl;

        i = 1;
        while (i <= jumlahKendaraan) {
            cout << "=== Kendaraan ke-" << i << " ===" << endl;
            cout << "Jenis Kendaraan (1 = Motor, 2 = Mobil): ";
            cin >> jenis;

            while (jenis != 1 && jenis != 2) {
                cout << "Kode salah. Masukkan 1 untuk Motor atau 2 untuk Mobil: ";
                cin >> jenis;
            }

            cout << "Lama Parkir (jam): ";
            cin >> lamaParkir;

            while (lamaParkir <= 0) {
                cout << "Lama parkir tidak valid. Masukkan angka lebih dari 0: ";
                cin >> lamaParkir;
            }

            if (jenis == 1) {
                namaKendaraan = "Sepeda Motor";
                biayaAwal = 2000 + ((lamaParkir - 1) * 1000);

                if (lamaParkir > 5) {
                    diskon = biayaAwal * 10 / 100;
                } else {
                    diskon = 0;
                }
            } else {
                namaKendaraan = "Mobil";
                biayaAwal = 5000 + ((lamaParkir - 1) * 2000);

                if (lamaParkir > 5) {
                    diskon = biayaAwal * 10 / 100;
                } else {
                    diskon = 0;
                }
            }

            biayaAkhir = biayaAwal - diskon;
            totalPendapatan = totalPendapatan + biayaAkhir;

            cout << "\n--- Rincian Parkir Kendaraan ke-" << i << " ---" << endl;
            cout << "Jenis Kendaraan : " << namaKendaraan << endl;
            cout << "Lama Parkir     : " << lamaParkir << " jam" << endl;
            cout << "Biaya Awal      : Rp" << biayaAwal << endl;
            cout << "Diskon (10%)    : Rp" << diskon << endl;
            cout << "Biaya Akhir     : Rp" << biayaAkhir << endl;
            cout << "-------------------------------------\n" << endl;

            i++;
        }

        cout << "=====================================" << endl;
        cout << "Total Pendapatan (" << jumlahKendaraan << " kendaraan): Rp" << totalPendapatan << endl;
        cout << "=====================================\n" << endl;

        cout << "Apakah ingin mengulangi program? (y/n): ";
        cin >> ulang;
        cout << endl;
    }

    cout << "Program selesai. Terima kasih." << endl;

    return 0;
}
