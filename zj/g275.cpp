#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    while (n--) {
        int a[7], b[7];
        bool allPass = false;
        for (int i = 0; i < 7; i++) {
            cin >> a[i];
        }
        for (int i = 0; i < 7; i++) {
            cin >> b[i];
        }
        if (a[1] == a[3] || b[1] == b[3] || a[1] != a[5] || b[1] != b[5]) {
            cout << "A";
            allPass = true;
        }
        if (a[6] != 1 || b[6] != 0) {
            cout << "B";
            allPass = true;
        }
        if (a[1] == b[1] || a[3] == b[3] || a[5] == b[5]) {
            cout << "C";
            allPass = true;
        }
        if (!allPass) {
            cout << "None";
        }
        cout << "\n";
    }
}
