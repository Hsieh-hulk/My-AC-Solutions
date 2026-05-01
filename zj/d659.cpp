#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++) {
        vector<int> salaryn(3);
        for (int j = 0; j < 3; j++) {
            cin >> salaryn[j];
        }
        sort(salaryn.begin(), salaryn.end());
        cout << "Case " << i << ": " << salaryn[1] << "\n";
    }
}
