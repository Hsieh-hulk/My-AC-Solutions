#include <iostream>
#include <vector>
using namespace std;
int main() {
    vector<vector<int>> map(5, vector<int>(5));
    for (int i = 1; i <= 3; i++) {
        for (int j = 1; j <= 3; j++) {
            cin >> map[i][j];
        }
    }

    int x, y, z;
    x = map[1][1] + map[2][2] + map[3][3];
    y = map[1][2] + map[2][3] + map[3][1];
    z = map[1][3] + map[3][2] + map[2][1];

    if (x == y && y == z) {
        cout << "Yes";
    } else {
        cout << "No";
    }

    return 0;
}