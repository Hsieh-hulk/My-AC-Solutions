#include <iostream>
#include <unordered_map>
using namespace std;

int main() {
	unordered_map<int, char> answer;
	string topic;
	cin>> topic;
	for (int i=1;i<=topic.size();i++) {
		answer[i] = topic[i-1];
	}

	int n;
	cin >> n;

	while (n--) {
		string input;
		cin >> input;

		int A = 0, B = 0;
		unordered_map<int, bool> used;

		for (int i = 0; i < topic.size(); i++) {
			// Hit A
			if (input[i] == answer[i + 1]) {
				A++;
				used[i + 1] = true;
				continue;
			}

			// Try to find B
			for (int j = 1; j <= topic.size(); j++) {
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
