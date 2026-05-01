#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    vector<int> num;
    while (cin >> n) {
        if (n == -1) {
            break;
        }
        num.push_back(n);
    }
    sort(num.rbegin(), num.rend());
    int k;
    cin >> k;
    cout << num[k - 1];
}
