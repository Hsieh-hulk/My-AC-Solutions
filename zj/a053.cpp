#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    if (n >= 40) {
        cout << "100";
        return 0;
    }
    if (n >= 21 && n <= 40) {
        cout << ((n-20) * 1) + 80;
        return 0;
    }
    if (n >= 11 && n <= 20) {
        cout << ((n-10) * 2) + 60;
        return 0;
    }
    if (n >= 0 && n <= 10) {
        cout << n * 6;
        return 0;
    }
}
