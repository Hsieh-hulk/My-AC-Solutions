#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int> cow(n);
        for (int i = 0; i < n; i++) {
            cin >> cow[i];
        }
        sort(cow.rbegin(), cow.rend());
        int mid = n / 2;
        cout << cow[mid];
        cout << "\n";
    }
}
