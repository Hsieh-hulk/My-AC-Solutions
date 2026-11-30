#include <iostream>
using namespace std;
int main() {
    int n, S;
    cin >> n >> S;
    S /= 1000;
    int maxCP = -1;
    int pos;
    for (int i = 1; i <= n; i++) {
        int CP, IV;
        cin >> CP >> IV;
        if (IV >= 0 && IV <= 29) {
            CP += S * 10;
        } else if (IV >= 30 && IV <= 39) {
            CP += S * 50;
        } else {
            CP += S * 100;
        }
        if (CP > maxCP) {
            maxCP = CP;
            pos = i;
        }
    }
    cout << pos << ' ' << maxCP;
}
