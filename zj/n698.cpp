#include <iostream>
using namespace std;
int main() {
    float R;
    cin >> R;
    if (R < 17.43 && R >= 17.00) {
        cout << 1;
    } else if (R < 17.00 && R >= 16.50) {
        cout << 3;
    } else if (R < 16.50 && R >= 16.00) {
        cout << 7;
    } else if (R < 16.00 && R >= 15.50) {
        cout << 10;
    } else if (R < 15.50 && R >= 15.00) {
        cout << 15;
    } else if (R < 15.00) {
        cout << 20;
    } else {
        cout << 0;
    }
    return 0;
}
