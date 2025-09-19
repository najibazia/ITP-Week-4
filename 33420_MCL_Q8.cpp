#include <iostream>
using namespace std;
int main() {
    int itemsCount;
    char choice;
    int quantity;
    int total = 0;
    cout << "How many different food items do you want to order (2, 3, or 4)? ";
    cin >> itemsCount;
    if (itemsCount == 2 || itemsCount == 3 || itemsCount == 4) {
        for (int i = 1; i <= itemsCount; i++) {
            cout << "\nEnter your choice (B for Burger, F for Fries, P for Pizza, S for Soda): ";
            cin >> choice;
            cout << "Enter quantity: ";
            cin >> quantity;
            if (choice == 'B' || choice == 'b') {
                total += 200 * quantity;  // Price for Burger
            } else if (choice == 'F' || choice == 'f') {
                total += 50 * quantity;   // Price for Fries
            } else if (choice == 'P' || choice == 'p') {
                total += 500 * quantity;  // Price for Pizza
            } else if (choice == 'S' || choice == 's') {
                total += 150 * quantity;  // Price for Soda
            } else {
                cout << "Invalid choice! Skipping this item";
            }
        }
        cout << "\nTotal Bill = Rs. " << total;
    } else {
        cout << "You can only order 2, 3, or 4 items!" << endl;
    }

    return 0;
}