#include <iostream>
using namespace std;
int main() {
    int a1, an, d;
    cin >> a1 >> an >> d;
    int temp = a1;
    for (int i = a1; i != an + d; i += d) {
        cout << i << " ";
    }
}
