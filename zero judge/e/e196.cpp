#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, m;
    cin >> n >> m;

    vector<int> check(n, 0);

    for (int i = 0; i < m; i++) {
        int num;
        cin >> num;
        check[num - 1]++;
    }

    int count = 0;
    for (int i = 0; i < n; i++) {
        if (check[i] < 2) {
            count++;
        }
    }

    cout << count;

    return 0;
}