#include <iostream>
#include <vector>
#include <cmath>
#include <algorithm>
using namespace std;

int main() {
	int n;
	while(cin >> n) {
		vector<int> num(n);
		for(int i=0; i<n; i++) {
			cin >> num[i];
		}
		bool isJolly = true;
		vector<int> absolute(n-1);
		for(int i=1; i<n; i++) {
			absolute[i-1]=abs(num[i]-num[i-1]);
		}
		sort(absolute.begin(),absolute.end());
		for(int i=0; i<n-1; i++) {
			if(absolute[i]!=i+1) {
				isJolly=false;
				break;
			}
		}
		if(isJolly) {
			cout << "Jolly\n";
		} else {
			cout << "Not jolly\n";
		}
	}
}
