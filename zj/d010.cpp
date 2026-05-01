#include <cmath>
#include <iostream>
using namespace std;
int main() {
    int n;
    while (cin >> n) {
        int s = 1;
        for (int i = 2; i <= sqrt(n); i++) {
            if (n % i == 0) {
                s += i;
                if (i != n / i) {
                    s += n / i;
                }
            }
        }
        if (s > n) {
            cout << "盈數\n";
        } else if (s < n) {
            cout << "虧數\n";
        } else {
            cout << "完全數\n";
        }
    }
}
