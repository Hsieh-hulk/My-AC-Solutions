#include <iostream>
using namespace std;
int main() {
	int a,b;
	cin >> a >>b;

	int n;
	cin >>n;

	int total=0;

	while(n--) {
		int num;
		int aTimes=0,bTimes=0;
		while(cin>>num&&num!=0) {
			if(num==a) {
				aTimes++;
			} else if(num==-a) {
				aTimes--;
			}
			else if(num==b) {
				bTimes++;
			} else if(num==-b) {
				bTimes--;
			}
		}

		if(aTimes>=1&&bTimes>=1) {
			total++;
		}
	}

	cout << total;
}
