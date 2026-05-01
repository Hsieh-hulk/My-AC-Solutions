#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;
int main() {
    int n;
    cin >> n;

    if (n < 3) {
        cout << 0;
        return 0;
    }

    vector<int> l(n);
    for (int i = 0; i < n; i++) {
        cin >> l[i];
    }

    int total = 0;

    for (int i = 0; i < n - 2; i++) {
        for (int j = i + 1; j < n - 1; j++) {
            for (int k = j + 1; k < n; k++) {
                if (l[i] != l[j] && l[i] != l[k] && l[j] != l[k]) {
                    int sum = l[i] + l[j] + l[k];
                    int maxNum = max({l[i], l[j], l[k]});

                    if (sum - maxNum > maxNum) {
                        total++;
                    }
                }
            }
        }
        cout << '\n';
    }

    cout << total;
    return 0;
}