#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    while (cin >> n) {
        vector<double> num(n);
        for (int i = 0; i < n; i++) {
            cin >> num[i];
        }
        double score = 0;
        for (int i = 0; i < n; i++) {
            score += num[i];
        }
        if (score / n > 59) {
            cout << "no\n";
        } else {
            cout << "yes\n";
        }
    }
}
