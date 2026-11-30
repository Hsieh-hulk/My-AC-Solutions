#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n, m;
    cin >> n >> m;
    vector<vector<int>> num(n, vector<int>(m));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> num[i][j];
        }
    }
    int s = 0;
    vector<int> temp(n);
    for (int i = 0; i < n; i++) {
        int rowMax = *max_element(num[i].begin(), num[i].end());
        s += rowMax;
        temp[i] = rowMax;
    }
    cout << s << "\n";
    bool first = true;
    for (int i = 0; i < temp.size(); i++) {
        if (s % temp[i] == 0) {
            if (!first)
                cout << " ";
            cout << temp[i];
            first = false;
        }
    }
    if (first)
        cout << -1;
}
