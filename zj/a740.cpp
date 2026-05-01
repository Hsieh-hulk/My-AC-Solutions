#include <iostream>
using namespace std;
int main() {
	int n;
	while(cin>>n) {
		int ans=0;
		for(int i=2; i*i<=n; i++) {
			if(n%i==0) {
				int cet=0;
				while(n%i==0) {
					n/=i;
					cet++;
				}
				ans+=i*cet;
			}
		}
		
		if(n > 1) {
			ans += n;
		}

		cout << ans<<'\n';
	}
}
