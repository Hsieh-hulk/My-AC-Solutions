#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    int x = 0, y = 0;
    while (n--) {
        int a, b;
        cin >> a >> b;
        switch (a) {
        case 0:
            y += b;
            break;
        case 1:
            x += b;
            break;
        case 2:
            y -= b;
            break;
        case 3:
            x -= b;
            break;
        }
    }
    cout << x << " " << y;
}
