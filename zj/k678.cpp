#include <iostream>
#include <sstream>
#include <string>
using namespace std;
int main() {
    int t;
    cin >> t;
    cin.ignore();
    while (t--) {
        string input;
        getline(cin, input);
        for (char &c : input) {
            if (c == '+') {
                c = ' ';
            }
        }
        stringstream ss(input);
        int n;
        int total = 0;
        while (ss >> n) {
            total += n;
        }
        int hp;
        cin >> hp;
        cin.ignore();
        if (total == hp) {
            cout << "yes\n";
        } else {
            cout << "no\n";
        }
    }
}
