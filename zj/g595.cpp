#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;
int main() {
    int n;
    cin >> n;

    vector<int> h(n);

    for (int i = 0; i < n; i++) {
        cin >> h[i];
    }

    int total = 0;

    for (int i = 0; i < n; i++) {
        if (i == 0 && h[i] == 0) {
            total += h[i + 1];
        } else if (i == n - 1 && h[i] == 0) {
            total += h[n - 2];
        } else if (h[i] == 0) {
            total += min(h[i - 1], h[i + 1]);
        }
    }

    cout << total;

    return 0;
}
