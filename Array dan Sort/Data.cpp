#include <iostream>
using namespace std;

int data[5], x, y, besar;

int main() {
    x = 0;
    while (x < 5) {
        cout << "input data anda : ";
        cin >> data[x];
        x++;
    }

    x = 0;
    while (x < 5) {
        y = x + 1;
        while (y < 5) {
            if (data[x] < data[y]) {
                besar = data[x];
                data[x] = data[y];
                data[y] = besar;
            }
            y++;
        }
        x++;
    }

    cout << "Hasil urut terbesar : ";
    y = 0;
    while (y < 5) {
        cout << data[y] << " ";
        y++;
    }

    return 03;
}
