#include <iostream>
#include <map>
// #include <algorithm>
using namespace std;
int main() {
    map<string, short> week = {
        {"Sunday", 0},   {"Monday", 1}, {"Tuesday", 2},  {"Wednesday", 3},
        {"Thursday", 4}, {"Friday", 5}, {"Saturday", 6},
    };
    string input;
    cin >> input;
    if (week.find(input) != week.end()) {
        cout << week[input];
    } else {
        cout << "error";
    }
}
