#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;
int main() {
    int n, k;
    cin >> n >> k;

    vector<int> l(n);
    for (int i = 0; i < n; i++) {
        cin >> l[i];
    }

    sort(l.rbegin(), l.rend());

    int totalLenth = 0;

    for (int i = 0; i < k; i++) {
        totalLenth += l[i];
    }

    cout << totalLenth;

    return 0;
}