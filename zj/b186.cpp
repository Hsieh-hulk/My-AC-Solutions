#include <iostream>
using namespace std;
int main() {
    long long cookie, chocolate, cake;
    while (cin >> cookie >> chocolate >> cake) {
        long long tempCookie = cookie, tempCake = cake;
        while (tempCookie >= 10 && tempCake >= 2) {
            chocolate++;
            tempCookie -= 10;
            tempCake -= 2;
        }
        cout << cookie << " 個餅乾，" << chocolate << " 盒巧克力，" << cake
             << " 個蛋糕。\n";
    }
}
