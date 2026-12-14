/*
JUDUL: Program Struct (typedef) Nilai Menggunakan Fungsi dan Prosedur

KAMUS:
    type Nilai : record <
        x : integer,
        y : integer
    >
    n1 : Nilai

DEKLARASI FUNGSI / PROSEDUR:
    fungsi buatNilai(x, y : integer) -> Nilai
        // Membuat dan mengembalikan record Nilai berisi x dan y
    prosedur tampilNilai(n : Nilai)
        // Menampilkan nilai member x dan y dari record Nilai

DESKRIPSI:
    n1 <- buatNilai(5, 10)
    tampilNilai(n1)
*/

#include <iostream>

using namespace std;

// typedef
typedef struct {
    int x;
    int y;
} Nilai;

// Fungsi: Membuat dan mengembalikan struct Nilai
Nilai buatNilai(int x, int y) {
    Nilai n;
    n.x = x;
    n.y = y;
    return n;
}

// Prosedur: Menampilkan isi struct Nilai
void tampilNilai(Nilai n) {
    cout << "Nilai x: " << n.x << endl;
    cout << "Nilai y: " << n.y << endl;
}

int main() {
    // Membuat dan mengisi variabel n1 bertipe Nilai melalui fungsi
    Nilai n1 = buatNilai(5, 10);

    // Menampilkan nilai melalui prosedur
    tampilNilai(n1);

    return 0;
}
