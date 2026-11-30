#include <bits/stdc++.h>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    cout << fixed << setprecision(3);

    map<char, double> mol;
    mol.insert({ 'C', 12.01 });
    mol.insert({ 'H', 1.008 });
    mol.insert({ 'O', 16.00 });
    mol.insert({ 'N', 14.01 });

    int t;
    cin >> t;

    while (t--) {
        double total = 0;

        string input;
        cin >> input;

        char atom;
        int n = 0;

        bool overOne = false;
        for (int i = input.size() - 1; i >= 0; i--) {
            if (isalpha(input[i])) {
                atom = input[i];
                if (n == 0) {
                    total += mol[atom];
                } else {
                    total += n * mol[atom];
                    n = 0;
                    overOne = false;
                }
            } else if (!overOne) {
                n += input[i] - 48;
                overOne = true;
            } else {
                n += (input[i] - 48) * 10;
                overOne = false;
            }
        }

        cout << round(total * 1000) / 1000 << '\n';
    }

    return 0;
}