#include <cctype>
#include <iostream>
#include <sstream>
#include <string>
using namespace std;
bool isNumber(const string &s) {
    for (char c : s) {
        if (!isdigit(c)) {
            return false;
        }
    }
    return !s.empty();
}
int main() {
    string input;
    while (getline(cin, input)) {
        int total = 0;
        stringstream ss(input);
        string temp;
        while (ss >> temp) {
            if (isNumber(temp)) {
                total += stoi(temp);
            }
        }
        cout << total << "\n";
    }
}
