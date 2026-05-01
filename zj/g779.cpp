#include <iostream>
using namespace std;
int main() {
    int n, k;
    cin >> n >> k;
    string s = to_string(n);
    char c = k + '0';
    bool isLucky = false;
    if (n % k == 0) {
        isLucky = true;
    } else {
        for (int i = 0; i < s.size(); i++) {
            if (s[i] == c) {
                isLucky = true;
                break;
            }
        }
    }
    if (isLucky) {
        cout << "YES";
    } else {
        cout << "NO";
    }
}
