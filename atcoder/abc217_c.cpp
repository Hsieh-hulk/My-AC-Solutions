#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cin >> n;

    vector<int> q(n + 1);

    for (int i = 1; i <= n; i++) {
        int num;
        cin >> num;
        q[num] = i;
    }

    for (int i = 1; i <= n; i++) {
        cout << q[i] << ' ';
    }

    return 0;
}