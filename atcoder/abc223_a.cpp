#include <iostream>
using namespace std;
int main() {
    int x;
    cin >> x;
    if (x >= 100 && x % 100 == 0) {
        cout << "Yes";
    } else {
        cout << "No";
    }
}