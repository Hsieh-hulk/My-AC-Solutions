#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;

    vector<int> a(n);
    vector<int> d(n);
    vector<int> power(n);

    for (int i = 0; i < n; i++) {
        cin >> a[i] >> d[i];
        power[i] = (a[i] * a[i]) + (d[i] * d[i]);
    }

    sort(power.rbegin(), power.rend());

    int second = power[1];

    for (int i = 0; i < n; i++) {
        int check = (a[i] + d[i]) * (a[i] + d[i]) - (2 * a[i] * d[i]);
        if (second == check) {
            cout << a[i] << ' ' << d[i];
        }
    }

    return 0;
}