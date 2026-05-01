#include <iostream>
using namespace std;
int main() {
    int L, W, H, K;
    cin >> L >> W >> H >> K;

    if (L % K == 0 && W % K == 0 && H % K == 0) {
        cout << (L * W * H) / (K * K * K);
    } else {
        cout << "0";
    }
}
