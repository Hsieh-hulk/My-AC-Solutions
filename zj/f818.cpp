#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<int> h(n);
    vector<int> w(n);
    for (int i = 0; i < n; i++) {
        cin >> h[i];
    }
    for (int i = 0; i < n; i++) {
        cin >> w[i];
    }
    int minArea = h[0] * w[0];
    int a = h[0], b = w[0];
    for (int i = 1; i < n; i++) {
        if (h[i] * w[i] < minArea) {
            minArea = h[i] * w[i];
            a = h[i], b = w[i];
        }
    }
    cout << a << " " << b;
}
