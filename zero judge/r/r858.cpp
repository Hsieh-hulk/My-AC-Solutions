#include <iostream>
#include <map>
#include <vector>

using namespace std;
int main() {
    int n;
    cin >> n;

    map<int, int> items = {{0, 0}, {1, 0}, {2, 0}, {3, 0}, {4, 0}, {5, 0}};

    vector<int> order(n);
    for (int i = 0; i < n; i++) {
        cin >> order[i];
        items[order[i]]++;
    }

    for (auto &p : items) {
        cout << p.second << ' ';
    }

    int price = 0;
    int green = items[0], red = 0;

    for (int i = 1; i <= 5; i++) {
        red += items[i];
    }

    while (green > 0 && red > 0) {
        price += 59;
        green--;
        red--;
    }

    price += red * 20 + green * 50;

    cout << price;
}
