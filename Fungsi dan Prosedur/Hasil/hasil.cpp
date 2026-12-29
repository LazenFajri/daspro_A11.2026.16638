#include <iostream>
using namespace std;

float hasil, x;
int Hasil(int N);

int main (){
cin >> x;
hasil = Hasil(x);
cout << hasil;

}

Hasil(int N){
int xx, Hasilx;
    Hasilx = 1;
    xx= 0;
    while (xx<N){
        Hasilx = Hasilx + xx;
        cout << Hasilx << " + ";
        xx++;
    }
    return Hasilx;
}
