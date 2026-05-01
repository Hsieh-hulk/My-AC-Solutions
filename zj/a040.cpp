#include <cmath>
#include <iostream>
#include <vector>

using namespace std;
int main() {
    int n;
    cin >> n;
    int m;
    cin >> m;
    bool found = false;
    for (int i = n; i <= m; i++) {
        string s = to_string(i);
        vector<char> temp;
        for (char c : s) {
            temp.push_back(c);
        }
        int check = 0;
        for (int j = 0; j < temp.size(); j++) {
            check += pow((temp[temp.size() - j - 1] - '0'), temp.size());
        }
        if (check == i) {
            cout << i << " ";
            found = true;
        }
    }
    if (!found) {
        cout << "none";
    }
}
