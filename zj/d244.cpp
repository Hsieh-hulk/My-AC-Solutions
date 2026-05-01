#include <iostream>
#include <map>
#include <string>
#include <sstream>
using namespace std;

int main() {
    string input;
    getline(cin, input);

    map<int, int> mp;
    stringstream ss(input);

    int x;
    while (ss >> x) {
        mp[x]++;
    }

    for (auto &p : mp) {
        if (p.second % 3 == 2) { 
            cout << p.first;
            break;
        }
    }
}
