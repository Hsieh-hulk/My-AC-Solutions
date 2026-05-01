#include <iostream>
#include <string>
#include <unordered_set>
using namespace std;
int main() {
    string input;
    unordered_set<string> seen;
    while (getline(cin, input)) {
        if (seen.count(input)) {
            cout << "YES\n";
        } else {
            cout << "NO\n";
            seen.insert(input);
        }
    }
}
