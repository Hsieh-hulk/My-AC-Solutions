#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;
int main() {
    int n;
    cin >> n;

    vector<int> num(n);
    for (int i = 0; i < n; i++) {
        cin >> num[i];
    }

    sort(num.begin(), num.end());

    int CD = num[1] - num[0];
    bool is_AP = true;
    for (int i = 2; i < n; i++) {
        if (num[i] - num[i - 1] != CD) {
            is_AP = false;
            break;
        }
    }

    if (is_AP) {
        cout << "Yes";
    } else {
        cout << "No";
    }

    return 0;
}