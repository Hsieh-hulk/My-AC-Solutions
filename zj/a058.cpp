#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    int a[n];
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    int pulsZero = 0, pulsOne = 0, pulsTwo = 0;
    for (int i = 0; i < n; i++) {
        if (a[i] % 3 == 0) {
            pulsZero += 1;
        } else if (a[i] % 3 == 1) {
            pulsOne += 1;
        } else if (a[i] % 3 == 2) {
            pulsTwo += 1;
        }
    }
    cout << pulsZero << " " << pulsOne << " " << pulsTwo << endl;
    return 0;
}
