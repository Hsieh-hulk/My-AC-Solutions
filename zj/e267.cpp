#include <algorithm>
#include <iostream>
#include <string>
using namespace std;
int main() {
    int n;
    string input;
    while (cin >> n >> input) {
        if (input == "0") {
            return 0;
        }
        int groupSize = input.size() / n; // 每組大小
        for (int i = 0; i < n; i++) {
            reverse(input.begin() + i * groupSize,
                    input.begin() + (i + 1) * groupSize);
        }
        cout << input << "\n";
    }
}
