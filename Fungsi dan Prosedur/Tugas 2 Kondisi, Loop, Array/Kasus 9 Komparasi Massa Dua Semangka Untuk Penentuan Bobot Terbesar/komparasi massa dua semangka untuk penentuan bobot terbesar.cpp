/*
JUDUL:
  Program Komparasi Bobot Dua Buah Semangka

KAMUS:
  beratA, beratB : real
  kesimpulan     : string

DEKLARASI FUNGSI / PROSEDUR:
  procedure tampilkanHeader()
      // Menampilkan header dan identitas pembuat program.
  function bandingkanBobot(input a, b : real) -> string
      // Membandingkan massa dua semangka dan mengembalikan kalimat kesimpulan.
  procedure tampilkanHasilAnalisis(input a, b : real, input kesimpulan : string)
      // Menampilkan massa kedua semangka beserta hasil evaluasinya.

DESKRIPSI:
  tampilkanHeader()
  input(beratA)
  input(beratB)
  kesimpulan <- bandingkanBobot(beratA, beratB)
  tampilkanHasilAnalisis(beratA, beratB, kesimpulan)
*/

// ============================================================
// PROGRAM       : KOMPARASI BOBOT DUA SEMANGKA
// TENTANG       : Membandingkan massa dua buah semangka (A dan B)
//                 guna menentukan semangka yang lebih berat
//                 atau mendeteksi kondisi bobot seimbang.
// OLEH          : Muhammad Fajri Setyawan
// NIM           : A11.2026.16638
// ============================================================

#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

// Prosedur menampilkan header program
void tampilkanHeader() {
    cout << "========================================================\n";
    cout << "          UJI KOMPARASI BOBOT DUA BUAH SEMANGKA         \n";
    cout << "========================================================\n";
    cout << "NAMA     : Muhammad Fajri Setyawan\n";
    cout << "NIM      : A11.2026.16638\n";
    cout << "--------------------------------------------------------\n\n";
}

// Fungsi mengevaluasi perbandingan berat dua semangka
string bandingkanBobot(double beratA, double beratB) {
    if (beratA > beratB) {
        return "Semangka A lebih berat daripada Semangka B.";
    } else if (beratB > beratA) {
        return "Semangka B lebih berat daripada Semangka A.";
    } else {
        return "Kedua semangka memiliki bobot yang sama berat.";
    }
}

// Prosedur menampilkan hasil analisis komparasi
void tampilkanHasilAnalisis(double beratA, double beratB, const string& kesimpulan) {
    cout << "\n========================================================\n";
    cout << "                    HASIL ANALISIS                      \n";
    cout << "========================================================\n";
    cout << "Massa Semangka A : " << beratA << " kg\n";
    cout << "Massa Semangka B : " << beratB << " kg\n";
    cout << "--------------------------------------------------------\n";
    cout << "Hasil Evaluasi   : " << kesimpulan << "\n";
    cout << "========================================================\n";
}

int main() {
    double beratA, beratB;

    cout << fixed << setprecision(2);
    tampilkanHeader();

    cout << "Masukkan berat Semangka A (kg) : ";
    cin >> beratA;

    cout << "Masukkan berat Semangka B (kg) : ";
    cin >> beratB;

    string kesimpulan = bandingkanBobot(beratA, beratB);
    tampilkanHasilAnalisis(beratA, beratB, kesimpulan);

    return 0;
}
