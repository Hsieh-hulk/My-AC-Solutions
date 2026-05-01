#include <iostream>
using namespace std;
long long F(int x) {
    if (x == 1) {
        return 1;
    }
    if (x % 2 == 0) {
        return F(x / 2);
    } else {
        return F(x - 1) + F(x + 1);
    }
}
int main() {
    int x;
    cin >> x;
    cout << F(x);
}
