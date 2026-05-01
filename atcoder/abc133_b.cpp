#include <cmath>
#include <iostream>
#include <vector>

using namespace std;
int main() {
    int n, d;
    cin >> n >> d;

    vector<vector<int>> pos(n, vector<int>(d));

    for (int i = 0; i < n; i++) {
        for (int j = 0; j < d; j++) {
            cin >> pos[i][j];
        }
    }

    int count = 0;

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            long long distance = 0, temp;

            for (int k = 0; k < d; k++) {
                distance += (pos[j][k] - pos[i][k]) * (pos[j][k] - pos[i][k]);
            }

            temp = sqrt(distance);

            if (temp * temp == distance) {
                count++;
            }
        }
    }

    cout << count;

    return 0;
}