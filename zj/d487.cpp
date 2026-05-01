#include <iostream>
using namespace std;
int factorial(int n) {
    if (n == 0) {
        return 1;
    }
    return n * factorial(n - 1);
}
int main() {
    int n;
    while (cin >> n) {
        if (n == 0) {
            cout << n << "! = 1 = 1" << endl;
        } else {
            cout << n << "! = ";
            for (int i = n; i > 0; i--) {
                cout << i;
                if (i > 1) {
                    cout << " * ";
                }
            }
            cout << " = " << factorial(n) << "\n";
        }
    }
}
