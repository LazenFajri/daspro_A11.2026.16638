/*
judul : deskripsi sepatu by fajri

kamus
    integer <-- banyaksepatu
    real <-- ukuran, harga, tertinggi, terendah, tengah
    string <-- merek
    integer <-- i

diskripsi
    input <-- banyaksepatu
    i = 0;

    while (i<banyaksepatu){
        input <-- merek
        input <-- ukuran
        input <-- harga
        i = i + i
}
    i=0

    while(i<banyaksepatu){
        output <-- merek
        output <-- ukuran
        output <-- harga
        i = i + i
    }

*/

#include <iostream>
using namespace std;

int banyaksepatu, i;
float ukuran, harga, hargatertinggi, hargaterendah, hargatengah, ukurantertinggi, ukuranterendah, ukurantengah;
string merek;

int main (){
    cout << "================================"<< endl;
    cout << "\tData Toko Sepatu"<< endl;
    cout << "================================" << endl;

    cout << "masukkan banyak sepatu di gudang : ";
    cin >> banyaksepatu;

    i = 0;
        while(i<banyaksepatu){
            cout << "================================\n"<< "masukkan merek sepatu " << i+1 <<  " : ";
            cin >> merek;
            cout << "masukkan ukuran : ";
            cin >> ukuran;
            cout << "masukkan harga : ";
            cin >> harga;
                if (i+1 == 1){
                    hargatertinggi = harga;
                    hargaterendah = harga;
                    ukurantertinggi = ukuran;
                    ukuranterendah = ukuran;
                } else {
                if (harga > hargatertinggi){
                    hargatertinggi = harga;
                }
                if (harga < hargaterendah){
                    hargaterendah = harga;
                }
                if (ukuran > ukurantertinggi){
                    ukurantertinggi = ukuran;
                }
                if (ukuran < ukuranterendah){
                    ukuranterendah = ukuran;
                }
                }
            i++;
        }
    i= 0;
        while(i<banyaksepatu){
            cout << "================================\n" <<"tampilkan data sepatu " << i+1 << " : " << endl;
            cout << "merek sepatu : ";
            cout << merek << endl;
            cout << "ukuran sepatu : ";
            cout << ukuran << endl;
            cout << "harga sepatu : ";
            cout << harga <<endl;
            i++;
        }
        cout << "================================\n" << "harga tertinggi sepatu adalah : " << hargatertinggi << endl;
        cout << "ukuran tertinggi sepatu adalah : " << ukurantertinggi << endl;
        cout << "================================\n" << "harga terendah sepatu adalah : " << hargaterendah << endl;
        cout << "ukuran sepatu terendah adalah : " << ukuranterendah <<endl;
}
