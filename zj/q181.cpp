#include <iostream>
#include <vector>
using namespace std;
int main() {
    int a, b;
    cin >> a >> b;
    int turn = a + b;
    int total = 0;
    int n;
    cin >> n;
    vector<int> second(n);
    for (int i = 0; i < n; i++) {
        cin >> second[i];
    }
    for (int i = 0; i < n; i++) {
        int t = second[i] % turn;
        if (t >= a) {
            total += b - (t - a);
        }
    }
    cout << total;
}
