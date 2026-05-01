#include <iostream>
using namespace std;
int Tresult(int n) { return n - (n / 2000) * 200; }
int Cresult(int n) { return n - (n / 1000) * 100; }
int main() {
    int n;
    cin >> n;
    int t = Tresult(n);
    int c = Cresult(n);
    if (t > c) {
        cout << c << " 1";
    } else {
        cout << t << " 0";
    }
}
