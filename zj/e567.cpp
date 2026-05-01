#include <iostream>
#include <sstream>
#include <string>
#include <vector>
using namespace std;
int main() {
    int T;
    cin >> T;
    while (T--) {
        int n;
        cin >> n;
        cin.ignore();
        vector<string> step(n + 1);
        int result = 0;
        for (int i = 1; i <= n; i++) {
            string line;
            getline(cin, line);
            if (line == "LEFT") {
                result -= 1;
                step[i] = "LEFT";
            } else if (line == "RIGHT") {
                result += 1;
                step[i] = "RIGHT";
            } else {
                string temp;
                stringstream ss(line);
                int k;
                ss >> temp >> temp >> k;
                step[i] = step[k];
                if (step[i] == "LEFT") {
                    result -= 1;
                } else {
                    result += 1;
                }
            }
        }
        cout << result << "\n";
    }
}
