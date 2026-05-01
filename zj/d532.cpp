#include <iostream>
using namespace std;
int main() {
    int a, b;
    cin >> a >> b;
    int leapYear = 0;
    for (int i = a; i <= b; i++) {
        if ((i % 400 == 0) || (i % 4 == 0 && i % 100 != 0)) {
            leapYear++;
        }
    }
    cout << leapYear;
}
