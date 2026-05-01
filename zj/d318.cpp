#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    while (cin >> n) {
        if (n < 0) {
            return 0;
        } else {
            if (n == 0) {
                cout << "0";
            }
        }
        vector<int> ternary;
        while (n > 0) {
            ternary.push_back(n % 3);
            n /= 3;
        }
        for (int i = ternary.size() - 1; i >= 0; i--) {
            cout << ternary[i];
        }
        cout << "\n";
    }
}
