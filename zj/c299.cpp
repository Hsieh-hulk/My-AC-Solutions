#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    while (cin >> n) {
        vector<int> gene(n);
        for (int i = 0; i < n; i++) {
            cin >> gene[i];
        }
        sort(gene.begin(), gene.end());
        bool continuous = true;
        for (int i = 1; i < n; i++) {
            if (gene[i] - gene[i - 1] != 1) {
                continuous = false;
                break;
            }
        }
        if (continuous) {
            cout << gene[0] << " " << gene[n - 1] << " yes\n";
        } else {
            cout << gene[0] << " " << gene[n - 1] << " no\n";
        }
    }
}
