#include <iostream>
using namespace std;

int main() {
	long long a;
	cin >> a;

	if (a == 1) {
		cout << 1;
		return 0;
	}

	bool first = true;
	for (long long i = 2; i * i <= a; i++) {
		if (a % i == 0) {
			int cnt = 0;
			while (a % i == 0) {
				a /= i;
				cnt++;
			}

			if (!first) {
				cout << " * ";
			}
			first = false;

			if (cnt == 1) {
				cout << i;
			}
			else {
				cout << i << "^" << cnt;
			}
		}
	}

	if (a > 1) {
		if (!first) cout << " * ";
		cout << a;
	}

	return 0;
}
