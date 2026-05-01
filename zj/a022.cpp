#include <iostream>
#include <string>
using namespace std;
int main() {
    string c;
    cin >> c;
    bool isPalindrome = true;
    for (int i = 0; i < c.size()/2; i++) {
        if (c[i] != c[c.size() - i - 1]) {
            isPalindrome = false;
            break;
        }
    }
    if (isPalindrome) {
        cout << "yes";
    } else {
        cout << "no";
    }
}
