#include <iostream>
using namespace std;
int main() {
    string s;
    cin >> s;
    cout << s[0];
    for (int i = 1; i < s.size() - 1; i++) {
        cout << "_";
    }
    cout << s[s.size() - 1];
}
