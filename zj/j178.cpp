#include <iostream>
#include <vector>
using namespace std;
int main() {
    int M, A;
    cin >> M >> A;
    vector<int> monster(M);
    for (int i = 0; i < M; i++) {
        cin >> monster[i];
    }
    for (int i = 0; i < M; i++) {
        if (A > monster[i]) {
            A += monster[i];
        } else {
            cout << A;
            return 0;
        }
    }
    cout << A;
}
