#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    while (n--) {
        int A, F;
        cin >> A >> F;
        while (F--) {
            for (int i = 1; i <= A; i++) {
                for (int j = 1; j <= i; j++) {
                    cout << i;
                }
                cout << "\n";
            }
            // 下半部
            for (int i = A - 1; i >= 1; i--) {
                for (int j = 1; j <= i; j++) {
                    cout << i;
                }
                cout << "\n";
            }
            cout << "\n";
        }
    }
}
