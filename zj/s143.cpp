#include <iostream>
#include <vector>
using namespace std;
int main() {
	int n,m;
	cin >> n >> m;

	vector<vector<int>>num(n,vector<int>(m));

	for(int i=0; i<n; i++) {
		for(int j=0; j<m; j++) {
			cin >> num[i][j];
		}
	}

	for(int i=0; i<m; i++) {
		for(int j=0; j<n; j++) {
			cout << num[j][i];
			if(j<n-1) {
				cout << ' ';
			} else {
				cout << '\n';
			}
		}
	}

	return 0;
}
