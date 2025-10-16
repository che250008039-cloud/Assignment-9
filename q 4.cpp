#include <iostream>
#include <string>
using namespace std;

// Define structure SalesRecord
struct SalesRecord {
    string month;
    float amount;
};

int main() {
    const int N = 12;
    SalesRecord sales[N];

    // Input monthly sales data
    cout << "Enter month name and sales amount for 12 months:\n";
    for (int i = 0; i < N; i++) {
        cout << "Month " << i + 1 << " name: ";
        cin >> sales[i].month;
        cout << "Sales amount for " << sales[i].month << ": ";
        cin >> sales[i].amount;
    }

    // Initialize max and min with the first element
    float maxAmount = sales[0].amount;
    float minAmount = sales[0].amount;
    string maxMonth = sales[0].month;
    string minMonth = sales[0].month;

    // Find max and min sales using single loop
    for (int i = 1; i < N; i++) {
        if (sales[i].amount > maxAmount) {
            maxAmount = sales[i].amount;
            maxMonth = sales[i].month;
        }
        if (sales[i].amount < minAmount) {
            minAmount = sales[i].amount;
            minMonth = sales[i].month;
        }
    }

    // Display results
    cout << "\nMonth with Maximum Sales: " << maxMonth 
         << " (Amount: " << maxAmount << ")" << endl;
    cout << "Month with Minimum Sales: " << minMonth 
         << " (Amount: " << minAmount << ")" << endl;

    return 0;
}
