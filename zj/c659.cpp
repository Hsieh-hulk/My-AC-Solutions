#include <iostream>
#include <sstream>
#include <string>

using namespace std;
int main() {
    string input;
    getline(cin, input);
    stringstream ss(input);
    string conjunction;
    ss >> conjunction;
    string temp;
    bool is_first=true;
    while (ss >> temp) {
        if(!is_first){
            cout << conjunction << " ";
        }
        
        cout << temp << " ";
        is_first=false;
    }
}
