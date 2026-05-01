#include <iostream>
using namespace std;
int main() {
    string input;
    cin >> input;
    int ans=0;
    for(char c:input){
        ans+=c-'0';
    }
    cout << ans;
}