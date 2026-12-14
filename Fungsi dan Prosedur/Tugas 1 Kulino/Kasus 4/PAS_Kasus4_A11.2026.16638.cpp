/*
JUDUL: Program Statistik Array (Max, Min, Jumlah, Rata-rata) dengan Fungsi dan Prosedur

KAMUS:
    n                          : integer
    arr                        : array [0..n-1] of integer
    max_val, min_val, sum      : integer
    rata_rata                  : real

DEKLARASI FUNGSI / PROSEDUR:
    prosedur inputArray(arr : array of integer, n : integer)
        // Membaca n elemen array dari pengguna
    prosedur tampilArray(arr : array of integer, n : integer)
        // Menampilkan seluruh elemen array ke layar
    fungsi cariMax(arr : array of integer, n : integer) -> integer
        // Mengembalikan nilai terbesar dalam array
    fungsi cariMin(arr : array of integer, n : integer) -> integer
        // Mengembalikan nilai terkecil dalam array
    fungsi hitungJumlah(arr : array of integer, n : integer) -> integer
        // Mengembalikan jumlah seluruh elemen array
    fungsi hitungRataRata(sum, n : integer) -> real
        // Mengembalikan rata-rata dari jumlah elemen dibagi n
    prosedur tampilStatistik(max_val, min_val, sum : integer, rata_rata : real)
        // Menampilkan nilai terbesar, terkecil, jumlah, dan rata-rata

DESKRIPSI:
    OUTPUT "Input N: "
    INPUT n
    inputArray(arr, n)
    tampilArray(arr, n)
    max_val   <- cariMax(arr, n)
    min_val   <- cariMin(arr, n)
    sum       <- hitungJumlah(arr, n)
    rata_rata <- hitungRataRata(sum, n)
    tampilStatistik(max_val, min_val, sum, rata_rata)
*/

#include <iostream>

using namespace std;

// Prosedur: Mengisi elemen array dari input pengguna
void inputArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << "Input ke-" << (i + 1) << ": ";
        cin >> arr[i];
    }
}

// Prosedur: Menampilkan elemen array
void tampilArray(const int arr[], int n) {
    cout << "\nHasil Array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// Fungsi: Mencari nilai terbesar dalam array
int cariMax(const int arr[], int n) {
    int max_val = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] > max_val) {
            max_val = arr[i];
        }
    }
    return max_val;
}

// Fungsi: Mencari nilai terkecil dalam array
int cariMin(const int arr[], int n) {
    int min_val = arr[0];
    for (int i = 1; i < n; i++) {
        if (arr[i] < min_val) {
            min_val = arr[i];
        }
    }
    return min_val;
}

// Fungsi: Menghitung jumlah seluruh elemen array
int hitungJumlah(const int arr[], int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }
    return sum;
}

// Fungsi: Menghitung rata-rata array
double hitungRataRata(int sum, int n) {
    return (double)sum / n;
}

// Prosedur: Menampilkan statistik array
void tampilStatistik(int max_val, int min_val, int sum, double rata_rata) {
    cout << "Nilai terbesar: " << max_val << endl;
    cout << "Nilai terkecil: " << min_val << endl;
    cout << "Jumlah array  : " << sum << endl;
    cout << "Rata-rata     : " << rata_rata << endl;
}

int main() {
    int n;
    cout << "Input N: ";
    cin >> n;

    int arr[n];
    inputArray(arr, n);
    tampilArray(arr, n);

    int max_val = cariMax(arr, n);
    int min_val = cariMin(arr, n);
    int sum = hitungJumlah(arr, n);
    double rata_rata = hitungRataRata(sum, n);

    tampilStatistik(max_val, min_val, sum, rata_rata);

    return 0;
}
