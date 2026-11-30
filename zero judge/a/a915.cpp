#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;
int main() {
    int n;
    cin >> n;
    vector<pair<int, int>> ab(n);

    for (int i = 0; i < n; i++) {
        cin >> ab[i].first >> ab[i].second;
    }

    sort(ab.begin(), ab.end()); // 預設先比 first，再比 second

    for (int i = 0; i < n; i++) {
        cout << ab[i].first << " " << ab[i].second << "\n";
    }
}
