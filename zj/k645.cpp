#include <algorithm>
#include <iostream>
#include <sstream>
#include <string>
#include <vector>
using namespace std;
int main() {
    string input;
    getline(cin, input);
    stringstream ss(input);
    int n;
    vector<int> num;
    while (ss >> n) {
        num.push_back(n);
    }
    sort(num.begin(), num.end());
    bool first = false;
    for (int i = 0; i < num.size(); i++) {
        if (first) {
            cout << "+";
        }
        cout << num[i];
        first = true;
    }
}
