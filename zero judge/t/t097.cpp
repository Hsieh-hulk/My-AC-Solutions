#include <bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;

    int totalEgg = 0;
    int totalFlour = 0;

    while (n--) {
        int a, b;
        cin >> a >> b;

        totalEgg += a;
        totalFlour += b;
    }

    int numEgg, costEgg;
    int numFlour, costFlour;
    cin >> numEgg >> costEgg >> numFlour >> costFlour;

    int totalCost = 0;

    if (totalEgg < numEgg) {
        totalCost += costEgg;
    } else if (totalEgg % numEgg == 0) {
        totalCost += (totalEgg / numEgg) * costEgg;
    } else {
        totalCost += ((totalEgg / numEgg) + 1) * costEgg;
    }

    if (totalFlour < numFlour) {
        totalCost += costFlour;
    } else if (totalFlour % numFlour == 0) {
        totalCost += (totalFlour / numFlour) * costFlour;
    } else {
        totalCost += ((totalFlour / numFlour) + 1) * costFlour;
    }

    cout << totalCost;

    return 0;
}