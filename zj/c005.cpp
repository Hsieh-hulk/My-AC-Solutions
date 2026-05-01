#include <iostream>
using namespace std;
int main() {
	int n;
	cin >> n;
	while(n--){
		int f;
		cin >> f;
		long long total=0;
		while(f--){
			long long s,num,l;
			cin >> s >> num >> l;
			total+=s*l;
		}
		cout << total << "\n";
	}
}
