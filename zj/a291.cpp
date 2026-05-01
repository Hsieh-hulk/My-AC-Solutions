#include <iostream>
#include <vector>
using namespace std;
int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    vector<char> answer(4);
    while (cin >> answer[0] >> answer[1] >> answer[2] >> answer[3]) {
        int n;
        cin >> n;
        while (n--) {
            vector<char> input(4);
            for (int i = 0; i < 4; i++) {
                cin >> input[i];
            }
            int A = 0, B = 0;

            vector<bool> usedAnswer(4,false);
            vector<bool> usedInput(4,false);
            for (int i = 0; i < 4; i++) {
                if (input[i] == answer[i]) {
                    A++;
                    usedAnswer[i] = true;
                    usedInput[i] = true;
                }
            }
            for (int i = 0; i < 4; i++) {
                if (usedInput[i] == true) {
                    continue;
                }
                for (int j = 0; j < 4; j++) {
                    if (usedAnswer[j]) {
                        continue;
                    }
                    if (input[i] == answer[j]) {
                        B++;
                        usedAnswer[j] = true;
                        break;
                    }
                }
            }
            cout << A << 'A' << B << 'B';
            cout << '\n';
        }
    }
}
