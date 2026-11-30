#include <iostream>
using namespace std;
int main() {
    int n, d;
    cin >> n >> d;
    int count = 0;
    int totalCost = 0;
    for (int i = 1; i <= n; i++) {
        int a, b, c;
        cin >> a >> b >> c;
        int maxPrice = max(a, max(b, c));
        int minPrice = min(a, min(b, c));
        if (maxPrice - minPrice >= d) {
            count++;
            totalCost += (a + b + c) / 3;
        }
    }
    cout << count << " " << totalCost;
    return 0;
}
