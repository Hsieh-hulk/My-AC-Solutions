#include <cmath>
#include <iomanip>
#include <iostream>
#include <sstream>
#include <vector>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<int> score(n);

    for (int i = 0; i < n; i++) {
        cin >> score[i];
    }
    double total = 0;
    for (int i = 0; i < n; i++) {
        total += score[i];
    }

    double average = total / n;
    average = round(average * 100) / 100;

    stringstream ss;
    ss.precision(2);
    ss << fixed << average;
    string result = ss.str();
    if (result.find('.') != string::npos) {
        while (result.back() == '0') {
            result.pop_back();
        }
        if (result.back() == '.') {
            result.pop_back();
        }
    }
    cout << result;
}
