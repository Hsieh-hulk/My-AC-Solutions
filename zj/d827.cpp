#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    int dozen = 0;
    while (n >= 12) {
        n -= 12;
        dozen++;
    }
    cout << (dozen * 50) + (n * 5);
}
