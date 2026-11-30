#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int> numA(n);
    for (int i = 0; i < n; i++) {
        cin >> numA[i];
    }

    vector<long long> numB(n);
    long long temp = 0;
    for (int i = 0; i < n; i++) {
        temp += numA[i];
        numB[i] = temp;
        cout << numB[i] << " ";
    }
}
