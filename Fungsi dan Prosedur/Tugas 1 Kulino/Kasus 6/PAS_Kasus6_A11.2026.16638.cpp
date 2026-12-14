/*
JUDUL: Program Fungsi Matematika, Paritas, Jumlah, dan Rata-rata Deret

KAMUS:
    n    : integer
    rata : real

DEKLARASI FUNGSI / PROSEDUR:
    fungsi Luas_Persegi(n : integer) -> integer
        // Mengembalikan n * n
    fungsi is_ganjil(n : integer) -> boolean
        // Mengembalikan true jika n mod 2 != 0
    fungsi is_genap(n : integer) -> boolean
        // Mengembalikan true jika n mod 2 == 0
    fungsi sum_n(n : integer) -> integer
        // Menampilkan deret 1 + 2 + ... + n dan mengembalikan jumlahnya
    fungsi avg_n(n : integer) -> real
        // Mengembalikan rata-rata dari sum_n(n) / n
    prosedur tampilHasil(n : integer)
        // Menampilkan hasil luas persegi, cek ganjil/genap, dan rata-rata deret

DESKRIPSI:
    OUTPUT "Masukkan bilangan bulat n: "
    INPUT n
    tampilHasil(n)
*/

#include <iostream>

using namespace std;

// Fungsi: Menghitung luas persegi
int Luas_Persegi(int n) {
    return n * n;
}

// Fungsi: Mengecek apakah bilangan ganjil
bool is_ganjil(int n) {
    return (n % 2 != 0);
}

// Fungsi: Mengecek apakah bilangan genap
bool is_genap(int n) {
    return (n % 2 == 0);
}

// Fungsi: Menampilkan deret 1..n dan mengembalikan jumlahnya
int sum_n(int n) {
    int total = 0;
    cout << "Deret: ";
    for (int i = 1; i <= n; i++) {
        cout << i << (i == n ? "" : " + ");
        total += i;
    }
    cout << endl;
    return total;
}

// Fungsi: Menghitung rata-rata deret 1..n
double avg_n(int n) {
    return (double)sum_n(n) / n;
}

// Prosedur: Menampilkan seluruh hasil perhitungan
void tampilHasil(int n) {
    cout << "Luas Persegi (" << n << ")  : " << Luas_Persegi(n) << endl;
    cout << "is_ganjil(" << n << ")      : " << (is_ganjil(n) ? "True" : "False") << endl;
    cout << "is_genap(" << n << ")       : " << (is_genap(n) ? "True" : "False") << endl;
    cout << "\nMenghitung avg_n(" << n << "):" << endl;
    double rata = avg_n(n);
    cout << "Rata-rata deret: " << rata << endl;
}

int main() {
    int n;
    cout << "Masukkan bilangan bulat n: ";
    cin >> n;

    tampilHasil(n);

    return 0;
}
