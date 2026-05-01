#include <iostream>
using namespace std;
int main() {
    int n, m;
    cin >> n >> m;
    if (n % m == 0) {
        cout << "整數 " << n / m;
    } else if (n < m) {
        cout << "真分數 " << n << "/" << m;
    } else if (n > m) {
        cout << "帶分數 " << n / m << " " << n % m << "/" << m;
    }
}
