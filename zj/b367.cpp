#include <iostream>
#include <vector>
using namespace std;
int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int t;
	cin >> t;

	while(t--) {
		int n,m;
		cin >> n >> m;

		vector<int> arr(n*m);
		for(int i=0; i<n*m; i++) {
			cin >> arr[i];
		}

		bool symmetric = true;

		for(int i=0; i<(n*m)/2; i++) {
			if(arr[i]!=arr[(n*m)-i-1]) {
				symmetric=false;
				break;
			}
		}

		if(symmetric) {
			cout <<"go forward";
		} else {
			cout <<"keep defending";
		}
		cout <<'\n';
	}
}
