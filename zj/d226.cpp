#include <iostream>
using namespace std;
int main() {
    int v, t;
    while (cin >> v >> t) {
        if (v == 0 || t == 0) {
            cout << 0 << "\n";
        } else {
            cout << v * t * 2 << "\n";
        }
    }
}
