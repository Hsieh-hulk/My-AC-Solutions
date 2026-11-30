#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;
int main() {
    string input;
    getline(cin, input);

    vector<char> v(input.begin(), input.end());
    v.erase(unique(v.begin(), v.end(),
                   [](char a, char b) { return a == ' ' && b == ' '; }),
            v.end());
    for (char c : v) {
        cout << c;
    }
}
