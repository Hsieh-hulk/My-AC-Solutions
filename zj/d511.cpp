#include <iostream>
using namespace std;
int main() {
    int times = 5;
    int score = 0;
    while (times--) {
        int a, b, c;
        cin >> a >> b >> c;
        if (a + b <= c || a + c <= b || b + c <= a) {
            continue;
        } else {
            score++;
        }
    }
    cout << score;
}
