#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<int> num;
    while (n--) {
        int step;
        cin >> step;
        switch (step) {
        case 1:
            num.erase(num.begin());
            break;
        case 2:
            cout << num[0] << "\n";
            break;
        case 3:
            int temp;
            cin >> temp;
            num.insert(num.begin(), temp);
            break;
        }
    }
}
