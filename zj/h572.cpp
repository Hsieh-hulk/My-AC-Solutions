#include <iostream>
using namespace std;
int main() {
    int m, d;
    cin >> m >> d;

    if ((m == 3 && d >= 21) || (m == 4 && d <= 20))
        cout << "Aries";
    else if ((m == 4 && d >= 21) || (m == 5 && d <= 21))
        cout << "Taurus";
    else if ((m == 5 && d >= 22) || (m == 6 && d <= 21))
        cout << "Gemini";
    else if ((m == 6 && d >= 22) || (m == 7 && d <= 22))
        cout << "Cancer";
    else if ((m == 7 && d >= 23) || (m == 8 && d <= 21))
        cout << "Leo";
    else if ((m == 8 && d >= 22) || (m == 9 && d <= 23))
        cout << "Virgo";
    else if ((m == 9 && d >= 24) || (m == 10 && d <= 23))
        cout << "Libra";
    else if ((m == 10 && d >= 24) || (m == 11 && d <= 22))
        cout << "Scorpio";
    else if ((m == 11 && d >= 23) || (m == 12 && d <= 22))
        cout << "Sagittarius";
    else if ((m == 12 && d >= 23) || (m == 1 && d <= 20))
        cout << "Capricorn";
    else if ((m == 1 && d >= 21) || (m == 2 && d <= 19))
        cout << "Aquarius";
    else if ((m == 2 && d >= 20) || (m == 3 && d <= 20))
        cout << "Pisces";
}
