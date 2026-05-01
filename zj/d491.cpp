#include <algorithm>
#include <iostream>
using namespace std;
int main() {
    int a, b;
    cin >> a >> b;
    int sum = 0;
    if (a > b) {
        swap(a, b);
    }
    for (int i = a; i <= b; i++) {
        if (i % 2 == 0) {
            sum += i;
        }
    }
    cout << sum;
    return 0;
}
