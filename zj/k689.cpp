#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    while (n--) {
        long long HP, HPpH, H;
        cin >> HP >> HPpH >> H;
        cout << HP + (HPpH * H) << "\n";
    }
}
