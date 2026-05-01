#include <iostream>
using namespace std;
int main() {
    string s;
    cin >> s;

    bool alpha[26] = {false};

    for (int i = 0; i < s.size(); i++) {
        alpha[s[i] - 'a'] = true;
    }

    for (int i = 0; i < 26; i++) {
        if (!alpha[i]) {
            cout << (char)('a' + i);
            return 0;
        }
    }

    cout << "None";

    return 0;
}