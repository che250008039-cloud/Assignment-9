#include <iostream>
using namespace std;

struct Item {
    int id;
    float cost;
};

int main() {
    Item items[6]; 

    // Input item details from the user
    cout << "Enter details for 6 items:\n";
    for (int i = 0; i < 6; ++i) {
        cout << "\nItem " << i + 1 << ":\n";
        cout << "Enter ID: ";
        cin >> items[i].id;
        cout << "Enter Cost: ";
        cin >> items[i].cost;
    }

    cout << "\nItems with cost greater than 50.00:\n";
    bool found = false;
    for (int i = 0; i < 6; ++i) {
        if (items[i].cost > 50.00) {
            cout << "Item ID: " << items[i].id << ", Cost: $" << items[i].cost << endl;
            found = true;
        }
    }

    if (!found) {
        cout << "No items with cost greater than 50.00 found.\n";
    }

    return 0;
}
