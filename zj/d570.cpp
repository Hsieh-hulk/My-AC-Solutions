#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
int main() {
    string input;
    cin >> input;
    vector<char> num(input.begin(), input.end());
    while (num.size() > 0) {
        for (int i = 0; i < num.size(); i++) {
            cout << num[i];
        }
        num.pop_back();
        cout << "\n";
    }
}
