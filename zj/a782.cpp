#include <iostream>
#include <sstream>
#include <string>
using namespace std;
int main() {
    string s;
    while (getline(cin, s)) {
        if (s == "END") {
            return 0;
        }
        stringstream ss(s);
        string word;
        while (ss >> word) {
            cout << char(toupper(word[0]));
        }
        cout << " " << word << "\n";
    }
    return 0;
}
