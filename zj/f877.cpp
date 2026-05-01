#include <iostream>
#include <string>
using namespace std;
int main()
{
    string input;
    while(getline(cin,input)) {
        bool Find=false;
        for(char c:input) {
            if(c=='!') {
                Find=true;
                break;
            }
        }
        if(Find) {
            cout <<"YES\n";
        } else {
            cout << "NO\n";
        }
    }
    return 0;
}
