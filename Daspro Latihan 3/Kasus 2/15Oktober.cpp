//judul : rata - rata dan jumlah 4 bilangan
#include <iostream>
using namespace std;

double w,x,y,z,hitungR,hitungJ;
int pilihan;

int main (){
cout << "Kalkulator Penjumlahan dan Rata - rata\n";
cout << "Masukkan Bil1 : ";
cin >> w;
cout << "Masukkan Bil2 : ";
cin >> x;
cout << "Masukkan BIl3 : ";
cin >> y;
cout << "Masukkan BIl4 : ";
cin >> z;
cout << "\nMau menghitung apa?\n";
cout << "1. Jumlah \n2. Rata - rata \n";
cout << "Masukan : ";
cin >> pilihan;
if(pilihan==1){
    hitungJ = w + x + y + z;
    cout << "Penjumlahan dari 4 bilangan : ";
    cout << hitungJ;
    } else if (pilihan==2) {
        hitungR = w + x + y + z / 4;
    cout << "Rata - rata dari 4 bilangan : ";
    cout << hitungR;
} else {
cout << "\ninput tidak dikenal\n";
    }
}
