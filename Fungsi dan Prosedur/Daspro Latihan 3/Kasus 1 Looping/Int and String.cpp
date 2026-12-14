/*
====================================================================
JUDUL
    Mini Project Looping - Gandakan & Deret Pola (Fungsi & Prosedur)
    Oleh : Muhammad Fajri Setyawan
    NIM  : A11.2026.16638

KAMUS
    pilih, tipe, batas : integer
    ulang              : char
    teks               : string

DEKLARASI FUNGSI / PROSEDUR
    prosedur bersihkanInput()
        Mengosongkan status error dan sisa buffer input cin.

    prosedur tampilkanMenuUtama()
        Menampilkan pilihan jenis input (1. Angka, 2. Nama).

    prosedur tampilkanMenuPola()
        Menampilkan 7 pilihan tipe pola perulangan.

    fungsi bacaDataInput(input pilih : integer, output teks : string,
                         output batas : integer) -> boolean
        Membaca input angka atau nama sesuai pilihan pengguna.
        Mengembalikan true jika valid, false jika tidak valid.

    prosedur polaPenggandaan(input teks : string)
        Menampilkan teks sebanyak n kali ke bawah.

    prosedur polaHitungMaju(input pilih : integer, input teks : string,
                            input batas : integer)
        Menampilkan deret maju dari 1 sampai batas.

    prosedur polaHitungMundur(input pilih : integer, input teks : string,
                              input batas : integer)
        Menampilkan deret mundur dari batas sampai 1.

    prosedur polaHilangKananMaju(input pilih : integer, input teks : string,
                                 input batas : integer)
        Menampilkan pola segitiga maju yang berkurang dari kanan.

    prosedur polaHilangKananMundur(input pilih : integer, input teks : string,
                                   input batas : integer)
        Menampilkan pola segitiga mundur yang berkurang dari kanan.

    prosedur polaKotakMaju(input pilih : integer, input teks : string,
                           input batas : integer)
        Menampilkan pola persegi panjang deret maju (panjang x lebar).

    prosedur polaKotakMundur(input pilih : integer, input teks : string,
                             input batas : integer)
        Menampilkan pola persegi panjang deret mundur (panjang x lebar).

    prosedur jalankanPola(input tipe, pilih : integer, input teks : string,
                          input batas : integer)
        Memilih dan memanggil prosedur pola sesuai nilai tipe.

DESKRIPSI
    ulang <- 'y'
    while (ulang == 'y' atau ulang == 'Y') do
        tampilkanMenuUtama()
        input(pilih)
        if (input gagal) then
            bersihkanInput()
            output("Input harus berupa angka 1 atau 2!")
            continue
        endif

        if (bacaDataInput(pilih, teks, batas) == false) then
            continue
        endif

        tampilkanMenuPola()
        input(tipe)
        if (input gagal) then
            bersihkanInput()
            output("Input tipe pola harus angka!")
            continue
        endif

        output("--- Hasil Looping ---")
        jalankanPola(tipe, pilih, teks, batas)

        output("Ingin mencoba lagi? (y/n): ")
        input(ulang)
    endwhile
    output("Program selesai, terima kasih!")
====================================================================
*/

#include <iostream>
#include <string>

using namespace std;

// ============================================================
// PROSEDUR & FUNGSI
// ============================================================

// Prosedur untuk membersihkan error dan sisa buffer pada cin
void bersihkanInput() {
    cin.clear();
    cin.ignore(1000, '\n');
}

// Prosedur menampilkan menu utama pilihan jenis data
void tampilkanMenuUtama() {
    cout << "---------------------------------------\n";
    cout << "\tGandakan & Deret Pola!\n";
    cout << "---------------------------------------\n";
    cout << "\t    pilih 1 / 2 \n";
    cout << "\n1. Angka\n2. Nama \n";
    cout << "\nmemilih : ";
}

// Prosedur menampilkan daftar tipe pola perulangan
void tampilkanMenuPola() {
    cout << "\n------------------------------------------\n";
    cout << "\tMasukkan tipe pola!\n";
    cout << "------------------------------------------\n";
    cout << "\t    pilih 1, 2, 3, 4, 5, 6, 7 \n";
    cout << "\n1. Penggandaan biasa (diulang ke bawah)";
    cout << "\n2. Hitung 1 s/d batas (Maju)";
    cout << "\n3. Hitung batas s/d 1 (Mundur)";
    cout << "\n4. Hilang dari kanan (Maju: 1 s/d batas berkurang)";
    cout << "\n5. Hilang dari kanan (Mundur: batas s/d 1 berkurang)";
    cout << "\n6. deret maju (panjang x lebar)";
    cout << "\n7. deret mundur (panjang x lebar)\n";
    cout << "\nmemilih : ";
}

// Fungsi membaca input angka atau nama berdasarkan pilihan menu
bool bacaDataInput(int pilih, string &teks, int &batas) {
    if (pilih == 1) {
        int angka;
        cout << "masukkan angkamu : ";
        cin >> angka;

        if (cin.fail()) {
            bersihkanInput();
            cout << "\nError: Anda memilih menu angka, jangan masukkan huruf!\n\n";
            return false;
        }

        teks = to_string(angka);
        batas = angka;
        return true;
    } else if (pilih == 2) {
        cout << "masukkan namamu : ";
        cin.ignore();
        getline(cin, teks);
        batas = static_cast<int>(teks.length());
        return true;
    } else {
        cout << "\ntidak ada pilihan seperti itu\n\n";
        return false;
    }
}

// Prosedur Pola 1: Penggandaan biasa
void polaPenggandaan(string teks) {
    int n;
    cout << "Mau digandakan berapa kali? : ";
    cin >> n;
    if (cin.fail()) {
        bersihkanInput();
        cout << "Input harus berupa angka!\n";
        return;
    }

    int i = 0;
    while (i < n) {
        cout << teks << "\n";
        i++;
    }
}

// Prosedur Pola 2: Hitung maju 1 s/d batas
void polaHitungMaju(int pilih, string teks, int batas) {
    int i = 1;
    while (i <= batas) {
        if (pilih == 1) {
            cout << i << " ";
        } else {
            cout << teks.substr(0, i) << "\n";
        }
        i++;
    }
    if (pilih == 1) {
        cout << "\n";
    }
}

// Prosedur Pola 3: Hitung mundur batas s/d 1
void polaHitungMundur(int pilih, string teks, int batas) {
    int i = batas;
    while (i >= 1) {
        if (pilih == 1) {
            cout << i << " ";
        } else {
            cout << teks.substr(0, i) << "\n";
        }
        i--;
    }
    if (pilih == 1) {
        cout << "\n";
    }
}

// Prosedur Pola 4: Hilang dari kanan (Maju)
void polaHilangKananMaju(int pilih, string teks, int batas) {
    int i = batas;
    while (i >= 1) {
        int j = 1;
        while (j <= i) {
            if (pilih == 1) {
                cout << j << " ";
            } else {
                cout << teks[j - 1];
            }
            j++;
        }
        cout << "\n";
        i--;
    }
}

// Prosedur Pola 5: Hilang dari kanan (Mundur)
void polaHilangKananMundur(int pilih, string teks, int batas) {
    int i = 1;
    while (i <= batas) {
        int j = batas;
        while (j >= i) {
            if (pilih == 1) {
                cout << j << " ";
            } else {
                cout << teks[j - 1];
            }
            j--;
        }
        cout << "\n";
        i++;
    }
}

// Prosedur Pola 6: Kotak maju (panjang baris x lebar kolom)
void polaKotakMaju(int pilih, string teks, int batas) {
    int panjang, lebar;
    cout << "Masukkan panjang (baris ke bawah): ";
    cin >> panjang;
    cout << "Masukkan lebar (kolom ke samping): ";
    cin >> lebar;

    if (cin.fail()) {
        bersihkanInput();
        cout << "Panjang dan lebar harus berupa angka!\n";
        return;
    }

    int i = 0;
    while (i < panjang) {
        int j = 0;
        while (j < lebar) {
            if (pilih == 1) {
                int k = 1;
                while (k <= batas) {
                    cout << k << " ";
                    k++;
                }
                cout << "  ";
            } else {
                cout << teks << " ";
            }
            j++;
        }
        cout << "\n";
        i++;
    }
}

// Prosedur Pola 7: Kotak mundur (panjang baris x lebar kolom)
void polaKotakMundur(int pilih, string teks, int batas) {
    int panjang, lebar;
    cout << "Masukkan panjang (baris ke bawah): ";
    cin >> panjang;
    cout << "Masukkan lebar (kolom ke samping): ";
    cin >> lebar;

    if (cin.fail()) {
        bersihkanInput();
        cout << "Panjang dan lebar harus berupa angka!\n";
        return;
    }

    int i = 0;
    while (i < panjang) {
        int j = 0;
        while (j < lebar) {
            if (pilih == 1) {
                int k = batas;
                while (k >= 1) {
                    cout << k << " ";
                    k--;
                }
                cout << "  ";
            } else {
                int k = batas;
                while (k >= 1) {
                    cout << teks[k - 1];
                    k--;
                }
                cout << " ";
            }
            j++;
        }
        cout << "\n";
        i++;
    }
}

// Prosedur pengarah untuk menjalankan pola sesuai tipe yang dipilih
void jalankanPola(int tipe, int pilih, string teks, int batas) {
    switch (tipe) {
        case 1:
            polaPenggandaan(teks);
            break;
        case 2:
            polaHitungMaju(pilih, teks, batas);
            break;
        case 3:
            polaHitungMundur(pilih, teks, batas);
            break;
        case 4:
            polaHilangKananMaju(pilih, teks, batas);
            break;
        case 5:
            polaHilangKananMundur(pilih, teks, batas);
            break;
        case 6:
            polaKotakMaju(pilih, teks, batas);
            break;
        case 7:
            polaKotakMundur(pilih, teks, batas);
            break;
        default:
            cout << "\nTipe tidak valid!\n";
            break;
    }
}

// ============================================================
// PROGRAM UTAMA
// ============================================================
int main() {
    int pilih, tipe, batas;
    char ulang = 'y';
    string teks;

    while (ulang == 'y' || ulang == 'Y') {
        tampilkanMenuUtama();
        cin >> pilih;

        if (cin.fail()) {
            bersihkanInput();
            cout << "\nInput harus berupa angka 1 atau 2!\n\n";
            continue;
        }

        if (!bacaDataInput(pilih, teks, batas)) {
            continue;
        }

        tampilkanMenuPola();
        cin >> tipe;

        if (cin.fail()) {
            bersihkanInput();
            cout << "\nInput tipe pola harus angka!\n\n";
            continue;
        }

        cout << "\n--- Hasil Looping ---\n";
        jalankanPola(tipe, pilih, teks, batas);

        cout << "\nIngin mencoba lagi? (y/n): ";
        cin >> ulang;
        cout << "\n";
    }

    cout << "Program selesai, terima kasih!\n";
    return 0;
}
