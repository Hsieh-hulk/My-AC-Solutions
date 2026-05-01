#include <iostream>
using namespace std;
int main() {
    int price = 700;

    for (int i = 0; i < 3; i++) {
        char s;
        cin >> s;

        if (s == 'o') {
            price += 100;
        }
    }

    cout << price;
}