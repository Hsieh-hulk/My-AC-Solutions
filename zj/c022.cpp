#include <iostream>
using namespace std;
int main() {
    int t;
    cin >> t;
    for (int i = 1; i <= t; i++) {
        int a, b;
        cin >> a >> b;
        int total = 0;
        for (int j = a; j <= b; j++) {
            if (j % 2 != 0) {
                total += j;
            }
        }
        cout << "Case" << " " << i << ": " << total << "\n";
    }
}
