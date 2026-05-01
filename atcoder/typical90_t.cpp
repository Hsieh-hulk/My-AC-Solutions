#include <iostream>
using namespace std;
int main() {
    long long a, b, c;
    cin >> a >> b >> c;

    long long B = 1;
    bool ans = false;

    for (int i = 1; i <= b; i++) {
        if (a / c < B) {
            ans = true;
            break;
        }
        B *= c;
    }

    if (ans || a < B) {
        cout << "Yes";
    } else {
        cout << "No";
    }

    return 0;
}