#include <iostream>
using namespace std;
int main() {
    int a, b;
    cin >> a >> b;
    if (a > b || a * 6 < b) {
        cout << "No";
    } else {
        cout << "Yes";
    }
}