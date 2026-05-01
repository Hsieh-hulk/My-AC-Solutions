#include <iostream>
using namespace std;
int main() {
    int m;
    cin >> m;
    string month[12] = {"January",   "February", "March",    "April",
                        "May",       "June",     "July",     "August",
                        "September", "October",  "November", "December"};
    if (m >= 1 && m <= 12) {
        cout << month[m - 1];
    }
    return 0;
}
