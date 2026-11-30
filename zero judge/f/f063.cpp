#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;

    vector<int> minNum;

    while (n--) {
        int k;
        cin >> k;
        vector<int> energy(k);

        for (int i = 0; i < k; i++) {
            cin >> energy[i];
        }
        sort(energy.begin(), energy.end());
        minNum.push_back(energy[0]);
    }

    sort(minNum.rbegin(), minNum.rend());
    cout << minNum[0];
}
