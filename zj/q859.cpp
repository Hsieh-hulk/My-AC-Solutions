#include <iostream>
using namespace std;
int main() {
    int n;
    while (cin >> n) {
        string m[12] = {
            "Aspect of Combat", "Ringmaster Scarr",  "Night Rose",
            "Aspect of Speed",  "Shrouded Striker",  "Unstoppable",
            "Aspect of Siphon", "Infernal Defenses", "The Machinist",
            "Shogun X",         "Megalo Don",        "Aspect of Agility"};
        int temp = n % 12;
        cout << m[temp] << "\n";
    }
}
