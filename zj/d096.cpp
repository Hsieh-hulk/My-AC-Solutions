#include <iostream>
using namespace std;
int main() {
    long long n;
    while (cin >> n) {
        cout << 6 * (((n + 1) / 2) * ((n + 1) / 2)) - 9;
        cout << '\n';
    }
    return 0;
}
