#include <iostream>
using namespace std;
int main() {
    int n;
    cin >> n;
    cin.ignore();
    string report[3] = {"Get_Kill", "Get_Assist", "Die"};
    int totalK = 0, K = 0, D = 0, A = 0;
    bool die;
    while (n--) {

        die = false;
        string input;
        cin >> input;

        if (input == report[0]) {
            K++;
            totalK++;
            if (K < 3) {
                cout << "You have slain an enemie.\n";
            } else if (K == 3) {
                cout << "KILLING SPREE!\n";
            } else if (K == 4) {
                cout << "RAMPAGE~\n";
            } else if (K == 5) {
                cout << "UNSTOPPABLE!\n";
            } else if (K == 6) {
                cout << "DOMINATING!\n";
            } else if (K == 7) {
                cout << "GUALIKE!\n";
            } else if (K >= 8) {
                cout << "LEGENDARY!\n";
            }
            continue;
        }

        if (input == report[1]) {
            A++;
        } else if (input == report[2]) {
            D++;
            die = true;
        }
        if (die) {
            if (K < 3) {
                cout << "You have been slained.";

            } else {
                cout << "SHUTDOWN.";
            }
            cout << '\n';
            K = 0;
        }
    }
    cout << totalK << '/' << D << '/' << A;
}
