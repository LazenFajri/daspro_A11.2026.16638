
/*
    Judul   : Pendataan Nilai Mahasiswa
    Materi  : Array 2 Dimensi, While, Repeat-Until
    Kelas   : IFAN RIZQA

    Deskripsi:
    Program mencatat nilai 3 mahasiswa
    untuk 3 mata kuliah menggunakan
    ARRAY 2 DIMENSI.

1. Deskripsi kasus
Seorang dosen ingin membuat program sederhana untuk mencatat nilai 3 mahasiswa pada 3 mata kuliah.

Program harus:
- Meminta input nilai setiap mahasiswa.
- Setiap mahasiswa memiliki 3 nilai mata kuliah.
- Nilai harus berada dalam rentang 0–100.
- Jika nilai yang dimasukkan tidak valid, program meminta input ulang.
- Setelah seluruh data dimasukkan, program menampilkan tabel nilai mahasiswa.
Contoh data yang akan dimasukkan:
Mahasiswa	Pemrograman	Matematika	Basis Data
Mahasiswa 1	85	90	80
Mahasiswa 2	75	80	85
Mahasiswa 3	90	95	88
*/

#include <iostream>
using namespace std;

// KAMUS
    int nilai[3][3];
    int i, j;

// diskripsi
int main()
{
    // INPUT DATA NILAI

    i = 0;

    // Outer loop: mengatur mahasiswa
    while (i < 3)
        {
            cout << "\nMahasiswa ke-" << i + 1 << endl;
            j = 0;

            // Inner loop: mengatur mata kuliah
            while (j < 3)
                {
                    // Repeat-Until: validasi nilai
                    do
                    {
                        cout << "Nilai mata kuliah ke-" << j + 1 << ": ";
                        cin >> nilai[i][j];

                        if (nilai[i][j] < 0 || nilai[i][j] > 100)
                            {
                                cout << "Nilai harus 0-100!"<< endl;
                            }

                    } while (!(nilai[i][j] >= 0 && nilai[i][j] <= 100));

                    j++;
                }

            i++;
        }

  // OUTPUT DATA NILAI

    cout << "\n====================================\n";
    cout << "       TABEL NILAI MAHASISWA\n";
    cout << "====================================\n";

    cout << "MHS\tPGR\tMAT\tBD\n";

    i = 0;

    while (i < 3)
        {
            cout << i + 1 << "\t";
            //--------------------------
            j = 0;
            while (j < 3)
                {
                    cout << nilai[i][j] << "\t";
                    j++;
                }

            cout << endl;
            i++;
        }

    cout << "====================================\n";

    return 0;
}
