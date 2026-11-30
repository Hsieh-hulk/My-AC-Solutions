#include <iostream>
using namespace std;
int main() {
    int N, K, W;
    cin >> N >> K >> W;
    int totalNum = N;
    if (N < K) {
        cout << N;
        return 0;
    }
    while (N > 0 && N>=K) {
        N -= K;
        totalNum+=W;
        N+=W;
    }
    cout << totalNum;
}
