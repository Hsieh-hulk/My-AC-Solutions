#include <iostream>
using namespace std;
int main() {
    int n;
    while (cin >> n) {
        if (n % 2 == 0) {
            cout << n << '\n';
        } else {
            cout << n - 1 << '\n';
        }
    }
}
