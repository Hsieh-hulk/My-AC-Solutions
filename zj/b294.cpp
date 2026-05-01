#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    int price = 1;
    int total = 0;
    while (n--) {
        int bread;
        cin >> bread;
        total += bread * price;
        price++;
    }
    cout << total;
}
