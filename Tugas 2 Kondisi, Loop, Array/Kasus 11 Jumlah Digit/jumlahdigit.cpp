#include <iostream>
using namespace std;

int x, y;

int main (){
y = 1;

while (y < 11){
    x = 11 - y;
        while (x > 0){
            cout << x << " ";
            x = x -1;
        }
        cout << endl;
        y = y + 1;
    }
}
