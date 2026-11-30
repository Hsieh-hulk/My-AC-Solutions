#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;

    vector<int> num(n);

    for (int i = 0; i < n; i++) {
        cin >> num[i];
    }

    int count = 0;

    for (int i = 0; i < n; i++) {
        if (num[i] == -1) {
            continue;
        }

        int pos = i;

        while (num[pos] != -1) {
            int next = num[pos];
            num[pos] = -1;
            pos = next;
        }

        count++;
    }

    cout << count;

    return 0;
}