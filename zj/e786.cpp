#include <algorithm>
#include <iostream>
#include <string>
#include <vector>
using namespace std;
int main() {
    string input;
    getline(cin, input);
    if (input.size() % 2 != 0) {
        cout << "NO";
        return 0;
    }
    string first = input.substr(0, input.size() / 2);
    string second = input.substr(input.size() / 2);
    reverse(second.begin(), second.end());
    if (first == second) {
        cout << "YES\n" << first;
    } else {
        cout << "NO";
    }
}
