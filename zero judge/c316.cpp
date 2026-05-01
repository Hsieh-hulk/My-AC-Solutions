#include <cmath>
#include <iostream>
#include <vector>
using namespace std;
int main() {
    int N;
    cin >> N;
    vector<int> x(N);
    vector<int> y(N);
    for (int i = 0; i < N; i++) {
        cin >> x[i] >> y[i];
    }
    int pos1, pos2;
    double LongestDistance = -1;
    for (int i = 0; i < N - 1; i++) {
        for (int j = i + 1; j < N; j++) {
            double distance = sqrt(pow(x[j] - x[i], 2) + pow(y[j] - y[i], 2));
            if (distance > LongestDistance) {
                LongestDistance = distance;
                pos1 = i;
                pos2 = j;
            }
        }
    }
    cout << pos1 << ' ' << pos2;
}
