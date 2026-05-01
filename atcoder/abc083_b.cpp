#include <iostream>
#include <string>
using namespace std;
int main() {
    int n, a, b;
    cin >> n >> a >> b;

    int ans = 0, total = 0;

    for (int i = 1; i <= n; i++) {
        ans = 0;
        string temp = to_string(i);
        for (char c : temp) {
            ans += (c - '0');
        }

        for (int j = a; j <= b; j++) {
            if (ans == j) {
                total += i;
                break;
            }
        }
    }

    cout << total;
}