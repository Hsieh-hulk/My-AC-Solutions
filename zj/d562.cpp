#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;
int main() {
    int n;
    while (cin >> n) {
        vector<int> num(n);
        for (int i = 0; i < n; i++) {
            cin >> num[i];
        }
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < num.size(); j++) {
                cout << num[j] << " ";
            }
            reverse(num.begin(), num.end());
            num.pop_back();
            cout << '\n';
        }
    }
}
