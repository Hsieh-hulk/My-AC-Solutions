#include <climits>
#include <iostream>
#include <vector>

using namespace std;
int main() {
    int n;
    cin >> n;

    vector<int> num(n);

    int maxNum = -1;
    int minNum = INT_MAX;

    for (int i = 0; i < n; i++) {
        cin >> num[i];

        if (num[i] > maxNum) {
            maxNum = num[i];
        }

        if (num[i] < minNum) {
            minNum = num[i];
        }
    }

    cout << maxNum - minNum;

    return 0;
}