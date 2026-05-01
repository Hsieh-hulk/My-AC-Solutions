#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;
int main() {
	int n;
	cin >> n;

	vector<int> num(n);

	for(int i=0; i<n; i++) {
		cin >> num[i];
	}

	int times=0,check;;
	bool swapped;

	do {
		swapped = false;
		for(int i = 0; i < n - 1; i++) {
			if(num[i] > num[i + 1]) {
				swap(num[i], num[i + 1]);
				times++;
				swapped = true;
			}
		}
	} while(swapped);

	cout << times;
}
