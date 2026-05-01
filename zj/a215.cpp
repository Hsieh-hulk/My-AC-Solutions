#include <iostream>
using namespace std;
int main() {
    int n, m;
    while (cin >> n >> m) {
        int total = 0;
        int times = 0;
        for (int i = n;; i++) {
            total += i;
            times++;
            if (total > m) {
                break;
            }
        }
        cout << times << "\n";
    }
}
