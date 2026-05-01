#include <algorithm>
#include <cctype>
#include <iostream>
#include <vector>

using namespace std;
int main() {
    string input;
    while (cin >> input) {
        vector<char> newString;
        for (char c : input) {
            if (isalpha(c)) {
                newString.push_back(c);
            }
        }
        for (char &c : newString) {
            c = toupper(c);
        }
        sort(newString.begin(), newString.end());

        if (newString.empty()) {
            cout << "yes !\n";
            continue;
        }

        int times = 1;
        int apper = 0;
        for (int i = 1; i < newString.size(); i++) {
            if (newString[i] == newString[i - 1]) {
                times++;
            } else {
                if (times % 2 == 1) {
                    apper++;
                }
                times = 1;
            }
        }
        if (times % 2 == 1) {
            apper++;
        }

        if (apper <= 1) {
            cout << "yes !";
        } else {
            cout << "no...";
        }
        cout << '\n';
    }
}
