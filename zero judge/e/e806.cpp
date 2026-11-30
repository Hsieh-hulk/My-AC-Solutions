#include <bits/stdc++.h>
using namespace std;
int main() {
    vector<int> vec(1001, 0);

    int n1;
    cin >> n1;

    while (n1--) {
        int p, c;
        cin >> p >> c;
        vec[p] = c;
    }

    int n2;
    cin >> n2;

    while (n2--) {
        int p, c;
        cin >> p >> c;
        vec[p] += c;
    }

    bool getAnswer = false;

    for (int i = 1000; i >= 0; i--) {
        if (vec[i] != 0) {
            cout << i << ':' << vec[i] << '\n';
            getAnswer = true;
        }
    }

    if (!getAnswer) {
        cout << "NULL!";
    }

    return 0;
}