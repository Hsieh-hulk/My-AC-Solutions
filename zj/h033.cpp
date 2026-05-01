#include <algorithm>
#include <iostream>
#include <sstream>
#include <string>
using namespace std;
int main() {
    string input;
    getline(cin, input);
    stringstream ss(input);
    string s;
    char n;
    ss >> s >> n;
    s.erase(remove(s.begin(), s.end(), n), s.end());
    bool palindrome = true;
    for (int i = 0; i < s.size() / 2; i++) {
        if (s[i] != s[s.size() - 1 - i]) {
            palindrome = false;
            break;
        }
    }
    if (palindrome) {
        cout << "Yes";
    } else {
        cout << "No";
    }
}
