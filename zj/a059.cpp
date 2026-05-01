#include <cmath>
#include <iostream>
using namespace std;
int main() {
    int T;
    cin >> T;
    for (int i = 1; i <= T; i++) {
        int a, b;
        cin >> a >> b;
        int total = 0;
        for (int j = a; j <= b; j++) {
            double root = sqrt(j);
            if (root == (int)root) {
                total += j;
            }
        }
        cout << "Case " << i << ": " << total << endl;
    }
}
