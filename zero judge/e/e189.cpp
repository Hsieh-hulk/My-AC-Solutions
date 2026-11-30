#include <iostream>
#include <string>
using namespace std;
int main() {
    std::ios_base::sync_with_stdio(false);
    std::cin.tie(0);
    string input;
    while (cin >> input) {
        int total = 0;
        for (char c : input) {
            total += c - '0';
        }
        while (total > 0) {
            total -= 3;
        }
        if (total == 0) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
        }
    }
}
