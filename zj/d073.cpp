#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    int group = 0;
    while (n > 0) {
        n -= 3;
        group++;
    }
    cout << group;
}
