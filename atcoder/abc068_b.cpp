#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;

    int ans, most = -1, num;

    for (int i = 1; i <= n; i++) {
        int times = 0,temp=i;
        while (temp % 2 == 0) {
            temp /= 2;
            times++;
        }
        if (times >= most) {
            most = times;
            num = i;
        }
        times = 0;
    }

    cout << num;
}