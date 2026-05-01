#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<int> item(n);
    for (int i = 0; i < n; i++) {
        cin >> item[i];
    }
    int X, G;
    int total = 0;
    while (cin >> X >> G) {
        if (X == 0 && G == 0) {
            break;
        }
        total += G * item[X - 1];
    }
    cout << total;
}
