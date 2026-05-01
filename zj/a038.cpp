#include <iostream>
using namespace std;
int main() {
    string s;
    while (cin >> s) {
        if (s == "0") {
            cout << "0\n";
            continue;
        }
        bool leadingZero = true;
        if (s[0] == '-') {
            cout << "-";
            for (int i = s.size() - 1; i > 0; i--) {
                if (leadingZero && s[i] == '0') {
                    continue;
                }
                leadingZero = false;
                cout << s[i];
            }
            cout << "\n";
        } else {
            for (int i = s.size() - 1; i >= 0; i--) {
                if (leadingZero && s[i] == '0') {
                    continue;
                }
                leadingZero = false;
                cout << s[i];
            }
            cout << "\n";
        }
        if (leadingZero) {
            cout << "0\n";
        }
    }
}
