#include <iostream>
#include <unordered_map>
using namespace std;

int main() {
	unordered_map<int, char> answer;
	for (int i = 1; i <= 4; i++) {
		char c;
		cin >> c;
		answer[i] = c;
	}

	int n;
	cin >> n;

	while (n--) {
		string input;
		cin >> input;

		int A = 0, B = 0;
		unordered_map<int, bool> used; // 用來標記答案位置是否被使用

		for (int i = 0; i < 4; i++) {
			// Hit A
			if (input[i] == answer[i + 1]) {
				A++;
				used[i + 1] = true;
				continue;
			}

			// Try to find B
			for (int j = 1; j <= 4; j++) {
				if (j == i + 1) {
					continue;  
				}    // Skip same position
				if (used[j]) {
					continue;
				}    // Already used, skip

				if (input[i] == answer[j]) {
					B++;
					used[j] = true;       // Mark as used
					break;
				}
			}
		}

		cout << A << 'A' << B << 'B' << '\n';
	}
}
