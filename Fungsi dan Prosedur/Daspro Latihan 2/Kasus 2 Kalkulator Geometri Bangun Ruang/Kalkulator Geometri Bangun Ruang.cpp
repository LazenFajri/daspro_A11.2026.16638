/*
====================================================================
JUDUL
    Program Kalkulator Geometri Bangun Ruang (Fungsi & Prosedur)
    Oleh : Muhammad Fajri Setyawan
    NIM  : A11.2026.16638

KAMUS
    pilihanObjek : integer
    phi          : real

DEKLARASI FUNGSI / PROSEDUR
    prosedur tampilkanHeader()
        Menampilkan judul dan identitas pembuat program.

    fungsi pilihBangunRuang() -> integer
        Menampilkan menu pilihan bangun ruang (Tabung / Balok)
        dan mengembalikan pilihan pengguna.

    fungsi hitungVolumeTabung(input r, t, phi : real) -> real
        Mengembalikan nilai volume tabung (phi * r * r * t).

    fungsi hitungLuasTabung(input r, t, phi : real) -> real
        Mengembalikan nilai luas permukaan tabung (2 * phi * r * (r + t)).

    fungsi hitungVolumeBalok(input p, l, t : real) -> real
        Mengembalikan nilai volume balok (p * l * t).

    fungsi hitungLuasBalok(input p, l, t : real) -> real
        Mengembalikan nilai luas permukaan balok (2 * (p*l + p*t + l*t)).

    prosedur prosesTabung(input phi : real)
        Membaca parameter tabung, memilih operasi hitung, dan
        menampilkan hasil perhitungan tabung.

    prosedur prosesBalok()
        Membaca parameter balok, memilih operasi hitung, dan
        menampilkan hasil perhitungan balok.

    prosedur tampilkanFooter()
        Menampilkan penutup program kalkulator geometri.

DESKRIPSI
    phi <- 3.14
    tampilkanHeader()
    pilihanObjek <- pilihBangunRuang()
    output("--------------------------------------------------------")

    depend on (pilihanObjek)
        1 : prosesTabung(phi)
        2 : prosesBalok()
        otherwise : output("Kesalahan: Objek bangun ruang tidak tersedia!")
    enddepend

    tampilkanFooter()
====================================================================
*/

#include <iostream>
#include <iomanip>

using namespace std;

// ============================================================
// PROSEDUR & FUNGSI
// ============================================================

// Prosedur untuk menampilkan header program
void tampilkanHeader() {
    cout << "========================================================\n";
    cout << "          KALKULATOR GEOMETRI BANGUN RUANG              \n";
    cout << "========================================================\n";
    cout << "Oleh       : Muhammad Fajri Setyawan\n";
    cout << "NIM        : A11.2026.16638\n";
    cout << "--------------------------------------------------------\n\n";
}

// Fungsi untuk menampilkan menu bangun ruang dan membaca pilihan
int pilihBangunRuang() {
    int pilihan;
    cout << "PILIH BANGUN RUANG:\n";
    cout << "  1. Tabung\n";
    cout << "  2. Balok\n";
    cout << ">> Masukkan pilihan Anda (1/2): ";
    cin >> pilihan;
    return pilihan;
}

// Fungsi menghitung volume tabung
double hitungVolumeTabung(double r, double t, double phi) {
    return phi * r * r * t;
}

// Fungsi menghitung luas permukaan tabung
double hitungLuasTabung(double r, double t, double phi) {
    return 2.0 * phi * r * (r + t);
}

// Fungsi menghitung volume balok
double hitungVolumeBalok(double p, double l, double t) {
    return p * l * t;
}

// Fungsi menghitung luas permukaan balok
double hitungLuasBalok(double p, double l, double t) {
    return 2.0 * ((p * l) + (p * t) + (l * t));
}

// Prosedur untuk memproses input, pilihan operasi, dan output tabung
void prosesTabung(double phi) {
    double r, tinggiTabung;
    int pilihanHitung;

    cout << "[ PARAMETER TABUNG ]\n";
    cout << "Masukkan jari-jari alas (r) : ";
    cin >> r;
    cout << "Masukkan tinggi tabung (t)  : ";
    cin >> tinggiTabung;

    cout << "\nPILIH OPERASI HITUNG:\n";
    cout << "  1. Hitung Volume Tabung\n";
    cout << "  2. Hitung Luas Permukaan Tabung\n";
    cout << ">> Masukkan pilihan hitung (1/2): ";
    cin >> pilihanHitung;

    cout << "\n[ HASIL PERHITUNGAN TABUNG ]\n";
    if (pilihanHitung == 1) {
        double volume = hitungVolumeTabung(r, tinggiTabung, phi);
        cout << "Volume Tabung          : " << volume << " satuan kubik\n";
    } else if (pilihanHitung == 2) {
        double luas = hitungLuasTabung(r, tinggiTabung, phi);
        cout << "Luas Permukaan Tabung  : " << luas << " satuan persegi\n";
    } else {
        cout << "Peringatan: Pilihan jenis perhitungan tidak tersedia.\n";
    }
}

// Prosedur untuk memproses input, pilihan operasi, dan output balok
void prosesBalok() {
    double panjang, lebar, tinggiBalok;
    int pilihanHitung;

    cout << "[ PARAMETER BALOK ]\n";
    cout << "Masukkan panjang balok (p) : ";
    cin >> panjang;
    cout << "Masukkan lebar balok (l)   : ";
    cin >> lebar;
    cout << "Masukkan tinggi balok (t)  : ";
    cin >> tinggiBalok;

    cout << "\nPILIH OPERASI HITUNG:\n";
    cout << "  1. Hitung Volume Balok\n";
    cout << "  2. Hitung Luas Permukaan Balok\n";
    cout << ">> Masukkan pilihan hitung (1/2): ";
    cin >> pilihanHitung;

    cout << "\n[ HASIL PERHITUNGAN BALOK ]\n";
    if (pilihanHitung == 1) {
        double volume = hitungVolumeBalok(panjang, lebar, tinggiBalok);
        cout << "Volume Balok           : " << volume << " satuan kubik\n";
    } else if (pilihanHitung == 2) {
        double luas = hitungLuasBalok(panjang, lebar, tinggiBalok);
        cout << "Luas Permukaan Balok   : " << luas << " satuan persegi\n";
    } else {
        cout << "Peringatan: Pilihan jenis perhitungan tidak tersedia.\n";
    }
}

// Prosedur untuk menampilkan footer program
void tampilkanFooter() {
    cout << "========================================================\n";
    cout << "Status: Program kalkulator geometri selesai dieksekusi.\n";
}

// ============================================================
// PROGRAM UTAMA
// ============================================================
int main() {
    double phi = 3.14;
    int pilihanObjek;

    tampilkanHeader();
    pilihanObjek = pilihBangunRuang();

    cout << "\n--------------------------------------------------------\n";

    switch (pilihanObjek) {
        case 1:
            prosesTabung(phi);
            break;
        case 2:
            prosesBalok();
            break;
        default:
            cout << "Kesalahan: Objek bangun ruang tidak tersedia!\n";
            break;
    }

    tampilkanFooter();

    return 0;
}
