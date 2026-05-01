#include <iostream>
using namespace std;
int main() {
    int n, m;
    while (cin >> n >> m) {
        if (m == n) {
            cout << m << "\n";
        } else {
            cout << m + 1 << "\n";
        }
    }
}
