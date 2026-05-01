#include<iostream>
#include<string>
#include<sstream>
using namespace std;
int main()
{
    string input;
    getline(cin,input);
    stringstream ss(input);
    string temp;
    bool isFirst=true;
    ss >> temp;
	cout << temp;
    while(ss >> temp) {
        cout << " little, " << temp;
    }
    cout << " little Indians";
    return 0;
}
