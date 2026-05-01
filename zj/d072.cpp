#include <iostream>
using namespace std;
int main() {
    int times;
    cin >> times;
    for (int i = 1; i <= times; i++) {
        int year;
        cin >> year;
        if ((year % 4 == 0 && year % 100 != 0) || (year % 400 == 0)) {
            cout << "Case " << i << ": " << "a leap year\n";
        } else {
            cout << "Case " << i << ": " << "a normal year\n";
        }
    }
}
