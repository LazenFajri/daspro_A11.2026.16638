#include <iostream>
using namespace std;

int roti,donut,x;

int main (){
    roti = 1;
    donut = 12;
    x = 1;
    while (roti < 12){
    cout << roti << " + ";
    cout << donut << " - ";
    if (x %2 !=0){
        roti = roti + 2;
    } else {
        donut = donut - 2;
    }
    }
}
