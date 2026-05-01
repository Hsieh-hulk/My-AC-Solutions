#include <algorithm>
#include <iostream>
using namespace std;
int main() {
    int a, b, c;
    cin >> a >> b >> c;
    int ans = a + b + c - min({a, b, c});
    cout << ans;
}