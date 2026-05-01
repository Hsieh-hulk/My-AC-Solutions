#include <iostream>
#include <vector>
using namespace std;
int main() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);

	int n,m;
	while(cin >> n>>m) {

		vector<long long> prefix(n+1,0);
		for(int i=1; i<=n; i++) {
			cin>> prefix[i];
			prefix[i]+=prefix[i-1];
		}

		while(m--) {
			int l,r;
			cin >> l >> r;

			long long ans=prefix[r]-prefix[l-1];
			cout <<ans<<'\n';
		}
	}
}
