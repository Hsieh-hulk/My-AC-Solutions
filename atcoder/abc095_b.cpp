#include <algorithm>
#include <iostream>
#include <vector>

using namespace std;
int main() {
    int n, x;
    cin >> n >> x;

    vector<int> dessert(n);
    int temp = 0;

    for (int i = 0; i < n; i++) {
        cin >> dessert[i];
        temp += dessert[i];
    }

    x -= temp;
    int total = n;

    int least = *min_element(dessert.begin(), dessert.end());

    total += x / least;

    cout << total;

    return 0;
}