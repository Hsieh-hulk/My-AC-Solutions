#include <iostream>
using namespace std;
int main() {
    int H, M, S;
    while (cin >> H >> M >> S) {
        if (H * S >= M) {
            cout << H << " " << M << " " << S << ". I will make it!\n";
        } else {
            cout << H << " " << M << " " << S << ". I will be late!\n";
        }
    }
}
