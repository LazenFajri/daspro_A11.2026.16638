/*
JUDUL: Program Perhitungan Matematika, Rata-rata, dan Konversi Suhu (Fungsi dan Prosedur)

KAMUS:
    a1, y1, a2, b2, c2, x2, y2 : real
    total, rata                : real
    c, f, k, r                 : real

DEKLARASI FUNGSI / PROSEDUR:
    fungsi hitungY1(a : real) -> real
        // Menghitung y = a^3 + 7
    fungsi hitungY2(a, b, c, x : real) -> real
        // Menghitung y = ax^2 + bx + c
    fungsi inputDanJumlah5Bilangan() -> real
        // Meminta input 5 bilangan dari pengguna dan mengembalikan jumlahnya
    fungsi hitungRataRata(total : real, jumlahData : integer) -> real
        // Mengembalikan total / jumlahData
    fungsi celciusKeFahrenheit(c : real) -> real
        // Mengonversi suhu Celcius ke Fahrenheit sesuai rumus awal: (9.0 / 5.0) * c * 32
    fungsi celciusKeKelvin(c : real) -> real
        // Mengonversi suhu Celcius ke Kelvin: c + 273
    fungsi celciusKeReamur(c : real) -> real
        // Mengonversi suhu Celcius ke Reamur: (4.0 / 5.0) * c
    prosedur tampilHasilKonversiSuhu(f, k, r : real)
        // Menampilkan hasil konversi suhu Fahrenheit, Kelvin, dan Reamur

DESKRIPSI:
    a1 <- 2
    y1 <- hitungY1(a1)
    OUTPUT "1. Nilai y (a=2): ", y1

    a2 <- 2, b2 <- 3, c2 <- 4, x2 <- 5
    y2 <- hitungY2(a2, b2, c2, x2)
    OUTPUT "2. Nilai y (ax^2 + bx + c): ", y2

    OUTPUT "3. Masukkan 5 bilangan:"
    total <- inputDanJumlah5Bilangan()
    rata  <- hitungRataRata(total, 5)
    OUTPUT "a. jumlah: ", total
    OUTPUT "b. Rata-rata: ", rata

    OUTPUT "4. Masukkan suhu dalam Celcius: "
    INPUT c
    f <- celciusKeFahrenheit(c)
    k <- celciusKeKelvin(c)
    r <- celciusKeReamur(c)
    tampilHasilKonversiSuhu(f, k, r)
*/

#include <iostream>
#include <cmath>

using namespace std;

// Fungsi: y = a^3 + 7
double hitungY1(double a) {
    return pow(a, 3) + 7;
}

// Fungsi: y = ax^2 + bx + c
double hitungY2(double a, double b, double c, double x) {
    return (a * pow(x, 2)) + (b * x) + c;
}

// Fungsi: Input 5 bilangan dan mengembalikan jumlah totalnya
double inputDanJumlah5Bilangan() {
    double bil, total = 0;
    for (int i = 1; i <= 5; i++) {
        cout << "bilangan ke-" << i << ": ";
        cin >> bil;
        total += bil;
    }
    return total;
}

// Fungsi: Menghitung rata-rata
double hitungRataRata(double total, int jumlahData) {
    return total / jumlahData;
}

// Fungsi: Konversi Celcius ke Fahrenheit (mempertahankan rumus asli)
double celciusKeFahrenheit(double c) {
    return (9.0 / 5.0) * c * 32;
}

// Fungsi: Konversi Celcius ke Kelvin
double celciusKeKelvin(double c) {
    return c + 273;
}

// Fungsi: Konversi Celcius ke Reamur
double celciusKeReamur(double c) {
    return (4.0 / 5.0) * c;
}

// Prosedur: Menampilkan hasil konversi suhu
void tampilHasilKonversiSuhu(double f, double k, double r) {
    cout << "a. Farenheit: " << f << endl;
    cout << "b. kelvin: " << k << endl;
    cout << "c. Reamur: " << r << endl;
}

int main() {
    // 1. y = a^3 + 7
    double a1 = 2;
    double y1 = hitungY1(a1);
    cout << "1. Nilai y (a=2): " << y1 << endl;

    // 2. y = ax^2 + bx + c
    double a2 = 2, b2 = 3, c2 = 4, x2 = 5;
    double y2 = hitungY2(a2, b2, c2, x2);
    cout << "2. Nilai y (ax^2 + bx + c): " << y2 << endl;

    // 3. Input 5 bilangan, jumlah dan rata-rata
    cout << "\n3. Masukkan 5 bilangan:\n";
    double total = inputDanJumlah5Bilangan();
    cout << "a. jumlah: " << total << endl;
    cout << "b. Rata-rata: " << hitungRataRata(total, 5) << endl;

    // 4. Konversi suhu
    double c;
    cout << "\n4. Masukkan suhu dalam Celcius: ";
    cin >> c;
    double f = celciusKeFahrenheit(c);
    double k = celciusKeKelvin(c);
    double r = celciusKeReamur(c);
    tampilHasilKonversiSuhu(f, k, r);

    return 0;
}
