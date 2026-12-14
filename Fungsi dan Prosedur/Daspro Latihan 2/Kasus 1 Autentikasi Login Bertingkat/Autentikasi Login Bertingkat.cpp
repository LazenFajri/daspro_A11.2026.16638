/*
====================================================================
JUDUL
    Program Autentikasi Kredensial Login Pengguna (Fungsi & Prosedur)
    Oleh : Muhammad Fajri Setyawan
    NIM  : A11.2026.16638

KAMUS
    inputUser   : string
    inputPass   : string
    statusLogin : string

DEKLARASI FUNGSI / PROSEDUR
    prosedur tampilkanHeader()
        Menampilkan judul dan identitas pembuat program.

    fungsi evaluasiLogin(input user : string, input pass : string) -> string
        Memverifikasi kombinasi username dan password menggunakan
        percabangan bertingkat (Nested IF - ELSE) dan mengembalikan
        pesan status hasil verifikasi login.

    prosedur tampilkanHasil(input user : string, input status : string)
        Menampilkan hasil verifikasi autentikasi ke layar.

DESKRIPSI
    tampilkanHeader()
    output("Masukkan Username    : ")
    input(inputUser)
    output("Masukkan Password    : ")
    input(inputPass)
    statusLogin <- evaluasiLogin(inputUser, inputPass)
    tampilkanHasil(inputUser, statusLogin)
====================================================================
*/

#include <iostream>
#include <string>

using namespace std;

// ============================================================
// PROSEDUR & FUNGSI
// ============================================================

// Prosedur untuk menampilkan header program
void tampilkanHeader() {
    cout << "========================================================\n";
    cout << "         SISTEM AUTENTIKASI KREDENSIAL PENGGUNA         \n";
    cout << "========================================================\n";
    cout << "Oleh       : Muhammad Fajri Setyawan\n";
    cout << "NIM        : A11.2026.16638\n";
    cout << "--------------------------------------------------------\n\n";
}

// Fungsi untuk mengevaluasi kredensial login (Nested IF - ELSE)
string evaluasiLogin(string user, string pass) {
    if (user == "ifan") {
        if (pass == "12345") {
            return "LOGIN BERHASIL! Selamat datang, Pak Ifan.";
        } else {
            return "PASSWORD SALAH! Periksa kembali kata sandi Anda.";
        }
    } else if (user == "budi") {
        if (pass == "abc123") {
            return "LOGIN BERHASIL! Selamat datang, Budi.";
        } else {
            return "PASSWORD SALAH! Periksa kembali kata sandi Anda.";
        }
    } else if (user == "siti") {
        if (pass == "siti2026") {
            return "LOGIN BERHASIL! Selamat datang, Siti.";
        } else {
            return "PASSWORD SALAH! Periksa kembali kata sandi Anda.";
        }
    } else {
        return "USERNAME TIDAK TERDAFTAR! Akun tidak ditemukan.";
    }
}

// Prosedur untuk menampilkan hasil verifikasi login
void tampilkanHasil(string user, string status) {
    cout << "\n========================================================\n";
    cout << "                    HASIL VERIFIKASI                    \n";
    cout << "========================================================\n";
    cout << "Akun Pengguna : " << user << "\n";
    cout << "Status Akses  : " << status << "\n";
    cout << "========================================================\n";
}

// ============================================================
// PROGRAM UTAMA
// ============================================================
int main() {
    string inputUser;
    string inputPass;
    string statusLogin;

    tampilkanHeader();

    cout << "Masukkan Username    : ";
    cin >> inputUser;

    cout << "Masukkan Password    : ";
    cin >> inputPass;

    statusLogin = evaluasiLogin(inputUser, inputPass);

    tampilkanHasil(inputUser, statusLogin);

    return 0;
}
