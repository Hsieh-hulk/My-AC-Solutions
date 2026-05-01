#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++) {
        for (int j = i; j < n; j++) {
            cout << "_";
        }
        for (int m = i; m > 0; m--) {
            cout << "*";
        }
        cout << "\n";
    }
}
