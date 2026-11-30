#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    while (n--) {
        int a, b, c;
        cin >> a >> b >> c;
        bool conform = false;
        for (int i = a; i <= b; i++) {
            if (i > a && i < b && i % c != 0) {
                cout << i << " ";
                conform = true;
            }
        }
        if (conform) {
            cout << "\n";
        } else {
            cout << "No free parking spaces.\n";
        }
    }
}
