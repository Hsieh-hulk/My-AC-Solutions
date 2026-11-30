#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cin >> n;
    cout << "Lumberjacks:\n";
    while (n--) {
        vector<int> length(10);
        for (int i = 0; i < 10; i++) {
            cin >> length[i];
        }
        vector<int> temp1(length.begin(), length.end());
        vector<int> temp2(length.begin(), length.end());
        sort(temp1.begin(), temp1.end());
        sort(temp2.rbegin(), temp2.rend());

        bool sorted = true;
        for (int i = 0; i < 10; i++) {
            if (length[i] != temp1[i] && length[i] != temp2[i]) {
                sorted = false;
                break;
            }
        }

        if (sorted) {
            cout << "Ordered\n";
        } else {
            cout << "Unordered\n";
        }
    }
}
