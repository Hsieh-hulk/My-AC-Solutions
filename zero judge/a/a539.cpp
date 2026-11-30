#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    while (cin >> n) {
        vector<int> vec(n);
        for (int i = 0; i < n; i++) {
            cin >> vec[i];
        }

        int operantions = 0;
        bool sorted = false;
        int t = 0;

        while (!sorted) {
            for (int i = 1; i < n; i++) {
                if (vec[i] < vec[i - 1]) {
                    int temp = vec[i];
                    vec[i] = vec[i - 1];
                    vec[i - 1] = temp;

                    operantions++;
                    t++;
                }
            }

            if (t == 0) {
                sorted = true;
            }

            t = 0;
        }

        cout << "Minimum exchange operations : " << operantions << '\n';
    }
    return 0;
}