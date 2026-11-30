#include <cmath>
#include <iostream>
#include <vector>
using namespace std;
int main() {
    string x;
    cin >> x;
    int odd = 0, even = 0;
    for (int i = 0; i < x.size(); i++) {
        if (i % 2 == 0)
            odd += x[i] - '0'; // 奇數位
        else
            even += x[i] - '0'; // 偶數位
    }
    cout << abs(odd - even);
}
