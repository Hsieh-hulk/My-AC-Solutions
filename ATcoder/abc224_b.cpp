#include <iostream>
#include <vector>
using namespace std;
int main() {
    int h, w;
    cin >> h >> w;

    vector<vector<int>> array(h, vector<int>(w));

    for (int i = 0; i < h; i++) {
        for (int j = 0; j < w; j++) {
            cin >> array[i][j];
        }
    }

    for (int i = 0; i < h - 1; i++) {
        for (int j = 0; j < w - 1; j++) {
            if ((array[i][j] + array[i + 1][j + 1]) >
                (array[i][j + 1] + array[i + 1][j])) {
                cout << "No";
                return 0;
            }
        }
    }

    cout << "Yes";

    return 0;
}