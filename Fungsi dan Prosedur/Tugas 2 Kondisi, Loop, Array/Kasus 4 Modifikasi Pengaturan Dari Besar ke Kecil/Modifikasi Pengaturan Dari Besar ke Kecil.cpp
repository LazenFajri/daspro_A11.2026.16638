/*
JUDUL:
  Program Pengurutan Sepatu dari Besar ke Kecil (Descending)

KAMUS:
  type DataSepatu <
      pemilik : string
      merk    : string
      ukuran  : integer
  >
  koleksi    : array[0..4] of DataSepatu
  jumlahData : integer

DEKLARASI FUNGSI / PROSEDUR:
  procedure inisialisasiData(input/output data : array[0..4] of DataSepatu)
      // Mengisi 5 data awal sepatu ke dalam array.
  procedure tampilkanHeader()
      // Menampilkan header dan identitas pembuat program.
  function formatDeretUkuran(input data : array[0..4] of DataSepatu, input n : integer, input pemisah : string) -> string
      // Mengembalikan deret angka ukuran sepatu sebagai string dengan pemisah tertentu.
  procedure tukarData(input/output a, b : DataSepatu)
      // Menukar isi dua buah struct DataSepatu.
  procedure urutkanDescending(input/output data : array[0..4] of DataSepatu, input n : integer)
      // Mengurutkan array DataSepatu berdasarkan ukuran dari besar ke kecil.
  procedure tampilkanHasil(input data : array[0..4] of DataSepatu, input n : integer)
      // Menampilkan hasil pengurutan dalam format deret angka dan daftar rinci.

DESKRIPSI:
  jumlahData <- 5
  inisialisasiData(koleksi)
  tampilkanHeader()
  output("Data Awal Sebelum Diurutkan:\n" + formatDeretUkuran(koleksi, jumlahData, " "))
  urutkanDescending(koleksi, jumlahData)
  tampilkanHasil(koleksi, jumlahData)
*/

// ============================================================
// PROGRAM       : PENGURUTAN SEPATU DARI BESAR KE KECIL (DESCENDING)
// TENTANG       : Memodifikasi pencarian nilai dengan menyusun
//                 seluruh 5 ukuran sepatu secara berurutan menurun.
// OLEH          : Muhammad Fajri Setyawan
// NIM           : A11.2026.16638
// ============================================================

#include <iostream>
#include <iomanip>
#include <string>

using namespace std;

struct DataSepatu {
    string pemilik;
    string merk;
    int ukuran;
};

// Prosedur inisialisasi nilai awal data sebelum diurutkan
void inisialisasiData(DataSepatu data[]) {
    data[0] = {"Nadia", "Nike", 38};
    data[1] = {"Ira", "Adidas", 37};
    data[2] = {"Rania", "New Balance", 42};
    data[3] = {"Zulaeka", "Puma", 36};
    data[4] = {"Laksmiya", "Asics", 40};
}

// Prosedur menampilkan header program
void tampilkanHeader() {
    cout << "========================================================\n";
    cout << "   URUTAN 5 UKURAN SEPATU (DARI BESAR MENUJU TERKECIL)  \n";
    cout << "========================================================\n";
    cout << "Oleh       : Muhammad Fajri Setyawan\n";
    cout << "NIM        : A11.2026.16638\n";
    cout << "--------------------------------------------------------\n\n";
}

// Fungsi menyusun deret ukuran sepatu menjadi string
string formatDeretUkuran(const DataSepatu data[], int jumlahData, const string& pemisah) {
    string hasil;
    for (int i = 0; i < jumlahData; i++) {
        hasil += to_string(data[i].ukuran);
        if (i < jumlahData - 1) {
            hasil += pemisah;
        }
    }
    return hasil;
}

// Prosedur menukar dua elemen DataSepatu
void tukarData(DataSepatu& a, DataSepatu& b) {
    DataSepatu temp = a;
    a = b;
    b = temp;
}

// Prosedur algoritma pengurutan menurun (Descending Sort)
void urutkanDescending(DataSepatu data[], int jumlahData) {
    for (int i = 0; i < jumlahData - 1; i++) {
        for (int j = i + 1; j < jumlahData; j++) {
            if (data[i].ukuran < data[j].ukuran) {
                tukarData(data[i], data[j]);
            }
        }
    }
}

// Prosedur menampilkan hasil pengurutan
void tampilkanHasil(const DataSepatu data[], int jumlahData) {
    cout << "Hasil Format Deret Angka (Besar ke Kecil):\n>> ";
    cout << formatDeretUkuran(data, jumlahData, "  ") << "\n\n";

    cout << "Daftar Rinci Setelah Diurutkan:\n";
    for (int i = 0; i < jumlahData; i++) {
        cout << "  Peringkat " << (i + 1) << " : "
             << "Ukuran " << setw(2) << data[i].ukuran
             << " | Pemilik: " << setw(9) << left << data[i].pemilik
             << " | Merk: " << data[i].merk << "\n";
    }
    cout << "========================================================\n";
}

int main() {
    const int jumlahData = 5;
    DataSepatu koleksi[jumlahData];

    inisialisasiData(koleksi);
    tampilkanHeader();

    cout << "Data Awal Sebelum Diurutkan:\n";
    cout << formatDeretUkuran(koleksi, jumlahData, " ") << " \n";
    cout << "--------------------------------------------------------\n\n";

    urutkanDescending(koleksi, jumlahData);
    tampilkanHasil(koleksi, jumlahData);

    return 0;
}
