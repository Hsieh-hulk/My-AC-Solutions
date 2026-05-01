#include <iostream>
#include <string>
using namespace std;
int main() {
    string input;
    bool doubleQuotes = true;
    while (getline(cin, input)) {
        for (char c : input) {
            if (c == '"' && doubleQuotes) {
                cout << "``";
                doubleQuotes = false;
            } else if (c == '"' && !doubleQuotes) {
                cout << "''";
                doubleQuotes = true;
            } else {
                cout << c;
            }
        }
        cout << "\n";
    }
}
