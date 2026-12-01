#include <iostream>
using namespace std;

int roti,donut,x;

int main (){
    roti = 1;
    x = 1;

    while (roti < 12){
                donut = 12;
    cout << roti << " + ";
    cout << donut << " - ";
    if (x %2 !=0){
        roti = roti + 2;
    } else {
        cout << donut - 2;
    }
    }
}
