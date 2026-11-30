#include <bits/stdc++.h>
using namespace std;
int main() {
    string input;
    cin >> input;

    int oddTotal = 0, evenTotal = 0;

    for (int i = 0; i < input.size(); i++) {
        if (i % 2 == 0) {
            oddTotal += (input[i] - 48);
        } else {
            evenTotal += (input[i] - 48);
        }
    }

    cout << abs(oddTotal - evenTotal);

    return 0;
}