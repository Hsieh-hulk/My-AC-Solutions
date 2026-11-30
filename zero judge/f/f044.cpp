#include <bits/stdc++.h>
using namespace std;
int main() {
    int n, t;
    cin >> n >> t;

    t = t / n;
    n = 1;

    for (int i = 0; i <= 16; i++) {
        if (1 << i == n + t) {
            cout << i;
        }
    }

    return 0;
}