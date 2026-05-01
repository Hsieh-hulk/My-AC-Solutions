#include <iostream>
#include <string>
using namespace std;
int main() {
    string input;
    while (cin >> input) {
        long long total = 0;
        for (char c : input) {
            total += c - '0';
        }
        if (total % 3 == 0) {
            cout << "yes";
        } else {
            cout << "no";
        }
        cout << '\n';
    }
}
