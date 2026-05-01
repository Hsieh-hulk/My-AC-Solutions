#include <iostream>
#include <string>
#include <vector>
using namespace std;
int main() {
    vector<string> str(3);

    for (int i = 0; i < 3; i++) {
        getline(cin, str[i]);
    }

    string num;
    cin >> num;

    for (char c : num) {
        cout << str[c - '1'];
    }

    return 0;
}