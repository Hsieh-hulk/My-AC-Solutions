#include <iostream>
using namespace std;
int main() {

    int a, b, c;
    cin >> a >> b >> c;
    int total = 0;
    for (int i = 1; i <= c; i++) {
        if (i % a == 0 || i % b == 0) {
            total += i;
        }
    }
    cout << char((total % 26) + 64);
}
