#include <iostream>
using namespace std;
int total = 0;
void combo() {
    string comboItem[5] = {"Medium Wac 4", "WChicken Nugget 8", "Geez Burger 7",
                           "ButtMilk Crispy Chicken 6", "Plastic Toy 3"};
    int comboPrices[5] = {4, 8, 7, 6, 3};

    int n;
    cin >> n;
    cout << comboItem[n - 1] << "\n";
    total += comboPrices[n - 1];
}

void single() {
    string singleItem[4] = {
        "German Fries 2",
        "Durian Slices 3",
        "WcFurry 5",
        "Chocolate Sunday 7",
    };
    int singlePrices[4] = {2, 3, 5, 7};

    int n;
    cin >> n;
    cout << singleItem[n - 1] << "\n";
    total += singlePrices[n - 1];
}

int main() {
    int choose;
    while (cin >> choose) {
        if (choose == 0) {
            cout << "Total: " << total;
            return 0;
        } else {
            if (choose == 1) {
                combo();
            } else if (choose == 2) {
                single();
            }
        }
    }
}
