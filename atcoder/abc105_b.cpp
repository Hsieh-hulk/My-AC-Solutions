#include <iostream>
using namespace std;

int main() {
    int N;
    cin >> N;

    for (int i = 0; i <= N; i += 4) {
        if ((N - i) % 7 == 0) {
            cout << "Yes";
            return 0;
        }
    }

    cout << "No";
}