/*
JUDUL: Program Perhitungan Upah dan Lembur (Fungsi dan Prosedur)

KAMUS:
    jam_kerja, upah, jam_lembur : real
    upah_regular, persen_lembur : real
    overpay, total_upah         : real

DEKLARASI FUNGSI / PROSEDUR:
    prosedur inputDataUpah(out jam_kerja, out upah, out jam_lembur : real)
        // Membaca jam kerja, upah per jam, dan jam lembur dari pengguna
    fungsi hitungUpahRegular(jam_kerja, upah : real) -> real
        // Menghitung jam_kerja * upah
    fungsi hitungPersenLembur(jam_lembur : real) -> real
        // Jika jam_lembur >= 30 mengembalikan 0.40, selain itu 0.20
    fungsi hitungOverpay(jam_kerja, jam_lembur, upah : real) -> real
        // Menghitung (jam_kerja - jam_lembur) * upah * 0.30
    fungsi hitungTotalUpah(upah_regular, overpay : real) -> real
        // Menghitung upah_regular + overpay
    prosedur tampilRincianUpah(upah_regular, persen_lembur, overpay, total_upah : real)
        // Menampilkan rincian upah ke layar

DESKRIPSI:
    inputDataUpah(jam_kerja, upah, jam_lembur)
    upah_regular  <- hitungUpahRegular(jam_kerja, upah)
    persen_lembur <- hitungPersenLembur(jam_lembur)
    overpay       <- hitungOverpay(jam_kerja, jam_lembur, upah)
    total_upah    <- hitungTotalUpah(upah_regular, overpay)
    tampilRincianUpah(upah_regular, persen_lembur, overpay, total_upah)
*/

#include <iostream>

using namespace std;

// Prosedur: Input data jam kerja, upah, dan jam lembur
void inputDataUpah(double &jam_kerja, double &upah, double &jam_lembur) {
    cout << "Masukkan jam kerja: ";
    cin >> jam_kerja;
    cout << "Masukkan upah per jam: ";
    cin >> upah;
    cout << "Masukkan jam lembur: ";
    cin >> jam_lembur;
}

// Fungsi: Menghitung upah regular
double hitungUpahRegular(double jam_kerja, double upah) {
    return jam_kerja * upah;
}

// Fungsi: Menentukan persentase lembur
double hitungPersenLembur(double jam_lembur) {
    if (jam_lembur >= 30) {
        return 0.40; // 40%
    } else {
        return 0.20; // 20%
    }
}

// Fungsi: Menghitung overpay
double hitungOverpay(double jam_kerja, double jam_lembur, double upah) {
    return (jam_kerja - jam_lembur) * upah * 0.30; // 30%
}

// Fungsi: Menghitung total upah
double hitungTotalUpah(double upah_regular, double overpay) {
    return upah_regular + overpay;
}

// Prosedur: Menampilkan rincian upah
void tampilRincianUpah(double upah_regular, double persen_lembur, double overpay, double total_upah) {
    cout << "\n--- Rincian Upah ---" << endl;
    cout << "Upah Regular: " << upah_regular << endl;
    cout << "Tambahan Persentase Lembur: " << (persen_lembur * 100) << "%" << endl;
    cout << "Overpay     : " << overpay << endl;
    cout << "Total Upah  : " << total_upah << endl;
}

int main() {
    double jam_kerja, upah, jam_lembur;
    inputDataUpah(jam_kerja, upah, jam_lembur);

    double upah_regular = hitungUpahRegular(jam_kerja, upah);
    double persen_lembur = hitungPersenLembur(jam_lembur);
    double overpay = hitungOverpay(jam_kerja, jam_lembur, upah);
    double total_upah = hitungTotalUpah(upah_regular, overpay);

    tampilRincianUpah(upah_regular, persen_lembur, overpay, total_upah);

    return 0;
}
