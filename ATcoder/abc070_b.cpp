#include <iostream>
using namespace std;
int main() {
    int a, b, c, d;
    cin >> a >> b >> c >> d;
    int overlap = min(b, d) - max(a, c);
    cout << max(0, overlap);
}