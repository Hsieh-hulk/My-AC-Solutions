#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector<int> a(3);
    vector<int> A(5);
    vector<int> B(5);
    for (int i = 0; i < 3; i++) {
        cin >> a[i];
    }
    for (int i = 0; i < 5; i++) {
        cin >> A[i];
    }
    for (int i = 0; i < 5; i++) {
        cin >> B[i];
    }
    int bonus = 0;
    bool thirdMatched = false;
    for (int i = 0; i < 5; i++) {
        if (A[i] == a[0] || A[i] == a[1]) {
            bonus += B[i];
        }
    }
    for (int i = 0; i < 5; i++) {
        if (A[i] == a[2]) {
            thirdMatched = true;
            bonus -= B[i];
            if (bonus < 0) {
                bonus = 0;
            }
        }
    }
    if (!thirdMatched) {
        bonus *= 2;
    }
    cout << bonus;
}
