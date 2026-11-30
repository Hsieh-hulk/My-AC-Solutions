#include <iostream>
#include <algorithm>
using namespace std;

const int normalMonth[12] = {31,28,31,30,31,30,31,31,30,31,30,31};
const int leapMonth[12]   = {31,29,31,30,31,30,31,31,30,31,30,31};
const int normalDay = 365;
const int leapDay   = 366;

bool is_leapYear(int year) {
	 return (year % 400 == 0) || (year % 4 == 0 && year % 100 != 0);
}

int main() {
	int y1,m1,d1,y2,m2,d2;
	while(cin >> y1>>m1>>d1>>y2>>m2>>d2) {

		if (y1 > y2 ||
		        (y1 == y2 && m1 > m2) ||
		        (y1 == y2 && m1 == m2 && d1 > d2)) {
			swap(y1, y2);
			swap(m1, m2);
			swap(d1, d2);
		}

		int firstYear=0,secondYear=0;
		if(is_leapYear(y1)) {
			for(int i=0; i<m1-1; i++) {
				firstYear+=leapMonth[i];
			}
			firstYear+=d1;
		} else {
			for(int i=0; i<m1-1; i++) {
				firstYear+=normalMonth[i];
			}
			firstYear+=d1;
		}

		int totalDay=0;
		for(int i=y1+1; i<y2; i++) {
			if(is_leapYear(i)) {
				totalDay+=leapDay;
			} else {
				totalDay+=normalDay;
			}
		}

		if(is_leapYear(y2)) {
			for(int i=0; i<m2-1; i++) {
				secondYear+=leapMonth[i];
			}
			secondYear+=d2;
		} else {
			for(int i=0; i<m2-1; i++) {
				secondYear+=normalMonth[i];
			}
			secondYear+=d2;
		}

		int ans;
		if(y1!=y2) {
			if(is_leapYear(y1)) {
				firstYear=leapDay-firstYear;
			} else {
				firstYear=normalDay-firstYear;
			}
			ans=secondYear+firstYear+totalDay;
		}
		else {
			ans=secondYear-firstYear;
		}
		
		cout <<ans<<'\n';
	}
}
