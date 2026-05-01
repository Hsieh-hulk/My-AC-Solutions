#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cin >> n;

    vector<int> num(n);

    for (int i = 0; i < n; i++) {
        cin >> num[i];

        if (num[i] % 2 != 0) {
            cout << '0';
            return 0;
        }
    }

    int times = 0;

    while (true) {
        bool allPass = true;

        for (int i = 0; i < n; i++) {
            if (num[i] % 2 != 0) {
                allPass = false;
                break;
            } else {
                num[i] /= 2;
            }
        }

        if (allPass) {
            times++;
        } else {
            cout << times;
            return 0;
        }
    }

    return 0;
}