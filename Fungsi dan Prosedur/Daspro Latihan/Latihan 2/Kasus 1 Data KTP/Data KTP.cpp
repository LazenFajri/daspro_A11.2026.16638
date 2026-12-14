/*
JUDUL: Pendataan Kartu Tanda Penduduk (KTP) (Fungsi dan Prosedur)
Program untuk membaca rekaman data kependudukan melalui keyboard dan
menampilkannya kembali dalam format terstruktur menggunakan fungsi dan prosedur.
Oleh : Muhammad Fajri Setyawan
NIM  : A11.2026.16638

KAMUS:
    type IdentitasKTP <
        nama         : string
        nik          : string
        tempatLahir  : string
        tanggalLahir : string
        jenisKelamin : string
        alamat       : string
        agama        : string
    >
    dataKTP : IdentitasKTP

DEKLARASI FUNGSI / PROSEDUR:
    procedure tampilkanHeader()
    function inputDataKTP() -> IdentitasKTP
    procedure tampilkanDataKTP(input ktp : IdentitasKTP)

DESKRIPSI:
    tampilkanHeader()
    dataKTP <- inputDataKTP()
    tampilkanDataKTP(dataKTP)
*/

// ============================================================
// PROGRAM       : PENDATAAN KARTU TANDA PENDUDUK (KTP)
// TENTANG       : Membaca rekaman data kependudukan melalui keyboard
//                 dan menampilkannya kembali dalam format terstruktur.
// OLEH          : Muhammad Fajri Setyawan
// NIM           : A11.2026.16638
// ============================================================

#include <iostream>
#include <string>

using namespace std;

// ============================================================
// KAMUS
// ============================================================
struct IdentitasKTP {
    string nama;
    string nik;
    string tempatLahir;
    string tanggalLahir;
    string jenisKelamin;
    string alamat;
    string agama;
};

// ============================================================
// DEKLARASI FUNGSI / PROSEDUR
// ============================================================
void tampilkanHeader() {
    cout << "====================================================\n";
    cout << "            FORMULIR PEREKAMAN DATA KTP             \n";
    cout << "====================================================\n";
    cout << "Oleh          : Muhammad Fajri Setyawan\n";
    cout << "NIM           : A11.2026.16638\n";
    cout << "----------------------------------------------------\n";
}

IdentitasKTP inputDataKTP() {
    IdentitasKTP ktp;

    cout << "Masukkan Nama Lengkap   : ";
    getline(cin, ktp.nama);

    cout << "Masukkan Nomor Induk KTP: ";
    getline(cin, ktp.nik);

    cout << "Masukkan Tempat Lahir   : ";
    getline(cin, ktp.tempatLahir);

    cout << "Masukkan Tanggal Lahir  : ";
    getline(cin, ktp.tanggalLahir);

    cout << "Masukkan Jenis Kelamin  : ";
    getline(cin, ktp.jenisKelamin);

    cout << "Masukkan Alamat Domisili: ";
    getline(cin, ktp.alamat);

    cout << "Masukkan Agama          : ";
    getline(cin, ktp.agama);

    return ktp;
}

void tampilkanDataKTP(const IdentitasKTP& ktp) {
    cout << "\n====================================================\n";
    cout << "          REKAP DATA KEPENDUDUKAN ELEKTRONIK        \n";
    cout << "====================================================\n";
    cout << "Nama          : " << ktp.nama << "\n";
    cout << "NIK           : " << ktp.nik << "\n";
    cout << "Tempat Lahir  : " << ktp.tempatLahir << "\n";
    cout << "Tanggal Lahir : " << ktp.tanggalLahir << "\n";
    cout << "Jenis Kelamin : " << ktp.jenisKelamin << "\n";
    cout << "Alamat        : " << ktp.alamat << "\n";
    cout << "Agama         : " << ktp.agama << "\n";
    cout << "====================================================\n";
}

// ============================================================
// DESKRIPSI
// ============================================================
int main()
{
    IdentitasKTP dataKTP;

    tampilkanHeader();
    dataKTP = inputDataKTP();
    tampilkanDataKTP(dataKTP);

    return 0;
}
