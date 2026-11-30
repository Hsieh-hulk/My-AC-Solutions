#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    int weight[n];
    int total = 0;
    for (int i = 0; i < n; i++) {
        cin >> weight[i];
    }
    for (int i = 0; i < n; i++) {
        if (weight[i] <= 10) {
            total++;
        }
    }
    cout << total;
}
