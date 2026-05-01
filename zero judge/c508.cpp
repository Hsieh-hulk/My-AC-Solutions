#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<int> num(n);
    for (int i = 0; i < n; i++) {
        cin >> num[i];
    }
    sort(num.begin(), num.end());
    for (int i = 0; i < n; i++) {
        cout << num[i] << " ";
    }
    cout << "\n";
    num.erase(unique(num.begin(), num.end()), num.end());
    for (int i = num.size() - 1; i >= 0; i--) {
        cout << num[i]<< " ";
    }
}
