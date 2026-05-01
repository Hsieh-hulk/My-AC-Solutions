#include <iostream>
#include <vector>
using namespace std;
int main() {
    int T;
    cin >> T;
    while (T--) {
        string s;
        cin >> s;
        vector<char> num(s.begin(), s.end());
        long long product = num[0] - '0';
        for (int i = 1; i < num.size(); i++) {
            product *= (num[i] - '0');
        }
        cout << product << endl;
    }
}
