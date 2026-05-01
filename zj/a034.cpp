#include <bitset>
#include <iostream>
using namespace std;

int main() {
    int n;
    while (cin >> n) {
        if (n == 0) {
            cout << 0 << "\n";
        } else {
            bitset<64> b(n);
            string s = b.to_string();
            size_t pos = s.find('1');
            cout << s.substr(pos) << "\n";
        }
    }
}
