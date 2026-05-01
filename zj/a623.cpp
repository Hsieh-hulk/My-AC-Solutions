#include <iostream>
using namespace std;
int factorial(int x) {
    if (x == 0) {
        return 1;
    }
    return x * factorial(x - 1);
}
int main() {
    int n, m;
    while (cin >> n >> m) {
        int NM = n - m;
        int result = factorial(n) / ((factorial(m))*factorial(NM));
        cout << result << "\n";
    }
}
