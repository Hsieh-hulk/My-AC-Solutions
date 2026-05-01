#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cin >> n;
    while (n--) {
        int l;
        cin >> l;
        vector<int> num(l);
        for (int i = 0; i < l; i++) {
            cin >> num[i];
        }
        vector<int> temp(num.begin(), num.end());
        sort(temp.begin(), temp.end());

        int times = 0;
        bool sorted = false;
        while (!sorted) {
            for (int i = 1; i < l; i++) {
                if (num[i - 1] > num[i]) {
                    swap(num[i - 1], num[i]);
                    times++;
                }
            }
            if (equal(begin(num), end(num), begin(temp))) {
                sorted = true;
            }
        }
        cout << "Optimal train swapping takes " << times << " swaps.\n";
    }
}
