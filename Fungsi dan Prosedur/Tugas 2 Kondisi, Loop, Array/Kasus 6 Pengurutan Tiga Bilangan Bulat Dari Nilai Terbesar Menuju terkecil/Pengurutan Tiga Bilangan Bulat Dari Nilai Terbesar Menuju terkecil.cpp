/*
JUDUL:
  Program Pengurutan Tiga Bilangan Bulat dari Besar ke Kecil

KAMUS:
  a, b, c : integer

DEKLARASI FUNGSI / PROSEDUR:
  procedure tampilkanHeader()
      // Menampilkan header dan identitas pembuat program.
  function bacaBilangan(input prompt : string) -> integer
      // Menampilkan prompt dan mengembalikan bilangan bulat yang dibaca.
  procedure tampilkanUrutanBesarKeKecil(input a, b, c : integer)
      // Menentukan dan menampilkan urutan 3 bilangan dari terbesar ke terkecil.

DESKRIPSI:
  tampilkanHeader()
  a <- bacaBilangan("Masukkan angka ke-1 (a) : ")
  b <- bacaBilangan("Masukkan angka ke-2 (b) : ")
  c <- bacaBilangan("Masukkan angka ke-3 (c) : ")
  tampilkanUrutanBesarKeKecil(a, b, c)
*/

// ============================================================
// PROGRAM       : PENGURUTAN TIGA BILANGAN (BESAR KE KECIL)
// TENTANG       : Mengurutkan tiga buah bilangan bulat dari nilai
//                 terbesar menuju terkecil secara langsung berdasarkan
//                 pohon keputusan logika perbandingan bertingkat (IF).
// OLEH          : Muhammad Fajri Setyawan
// NIM           : A11.2026.16638
// ============================================================

#include <iostream>
#include <string>

using namespace std;

// Prosedur menampilkan header program
void tampilkanHeader() {
    cout << "====================================================\n";
    cout << "    PENGURUTAN 3 BILANGAN (DARI BESAR KE KECIL)     \n";
    cout << "====================================================\n";
    cout << "Oleh       : Muhammad Fajri Setyawan\n";
    cout << "NIM        : A11.2026.16638\n";
    cout << "----------------------------------------------------\n\n";
}

// Fungsi membaca satu buah bilangan bulat dari pengguna
int bacaBilangan(const string& prompt) {
    int nilai;
    cout << prompt;
    cin >> nilai;
    return nilai;
}

// Prosedur menelusuri pohon keputusan IF dan menampilkan urutan menurun
void tampilkanUrutanBesarKeKecil(int a, int b, int c) {
    cout << "\nData input terbaca: a = " << a << ", b = " << b << ", c = " << c << endl;
    cout << "----------------------------------------------------\n";
    cout << "Urutan dari besar ke kecil:\n>> ";

    if (a > b) {
        if (b > c) {
            cout << a << " > " << b << " > " << c << endl;
        } else {
            if (a > c) {
                cout << a << " > " << c << " > " << b << endl;
            } else {
                cout << c << " > " << a << " > " << b << endl;
            }
        }
    } else {
        if (a > c) {
            cout << b << " > " << a << " > " << c << endl;
        } else {
            if (b > c) {
                cout << b << " > " << c << " > " << a << endl;
            } else {
                cout << c << " > " << b << " > " << a << endl;
            }
        }
    }

    cout << "====================================================\n";
}

int main() {
    tampilkanHeader();

    int a = bacaBilangan("Masukkan angka ke-1 (a) : ");
    int b = bacaBilangan("Masukkan angka ke-2 (b) : ");
    int c = bacaBilangan("Masukkan angka ke-3 (c) : ");

    tampilkanUrutanBesarKeKecil(a, b, c);

    return 0;
}
