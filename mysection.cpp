#include <iostream>
using namespace std;

void displayMenu() {
    cout << "\n";
    cout << "   SMART STORE INVENTORY & BILLING  \n";
    cout << "\n";
    cout << "1. Add New Product (Admin)\n";
    cout << "2. View Inventory (Admin)\n";
    cout << "3. Scan Item / POS Cart (Cashier)\n";
    cout << "4. Generate Receipt\n";
    cout << "5. Exit\n";
    cout << "\n";
    cout << "Enter your choice: ";
}
void printReceipt() {

    cout << "\n";
    cout << "         SMART STORE RECEIPT      \n";
    cout << "\n";
 
    cout << "Item 1: (Sample Item)  Rs. 500\n"; 
    cout << "Item 2: (Sample Item)  Rs. 300\n";
    cout << "\n";
    cout << "Total Tax:             Rs. 50\n";
    cout << "Discount:              Rs. 20\n";
    cout << "\n";
    cout << "TOTAL PAYABLE:         Rs. 830\n";
    cout << "\n";
    cout << "  Thank you for shopping with us! \n";
    cout << "\n";
}
int main() {
    int choice;
    do {
        displayMenu();
        cin >> choice;
        
        switch(choice) {
            case 1:
                cout << "Add New Product\n";
                break;
            case 2:
                cout << "View Inventory\n";
                break;
            case 3:
                cout << "Scan Item / POS Cart\n";
                break;
            case 4:
                cout << "Generate Receipt\n";
                break;
            case 5:
                cout << "Program exit \n";
                break;
            default:
                cout << "Invalid choice! Try again.\n";
        }
    } while(choice != 5);

    return 0;
}