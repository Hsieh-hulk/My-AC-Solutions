#include <iostream>
#include <vector>

using namespace std;

int main() {
    int n;
    cin >> n;

    vector<long long> num(n);
    for (int i = 0; i < n; i++) {
        cin >> num[i];
    }

    long long totalTimes = 0;

    for (int i = 1; i < n; i++) {
        if (num[i] < num[i - 1]) {
            totalTimes += num[i - 1] - num[i];
            num[i] = num[i - 1];
        }
    }

    cout << totalTimes;

    return 0;
}