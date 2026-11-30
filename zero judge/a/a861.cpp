#include <iostream>
using namespace std;
int main() {
    int H, W;
    while (cin >> H >> W) {
        int P = 2 * H + 2 * W;
        cout << P << "\n";
    }
}
