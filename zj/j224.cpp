#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<int> number(n);
    for (int i = 0; i < number.size(); i++) {
        cin >> number[i];
    }
    sort(number.begin(), number.end());
    auto last =
        unique(number.begin(), number.end()); // unique 會把重複元素移到尾端
    number.erase(last, number.end());
    cout << number.size();
}
