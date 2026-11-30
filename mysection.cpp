#include <iostream>
using namespace std;

void displayMenu() {
    cout << "\n==================================\n";
    cout << "   SMART STORE INVENTORY & BILLING  \n";
    cout << "==================================\n";
    cout << "1. Add New Product (Admin)\n";
    cout << "2. View Inventory (Admin)\n";
    cout << "3. Scan Item / POS Cart (Cashier)\n";
    cout << "4. Generate Receipt\n";
    cout << "5. Exit\n";
    cout << "==================================\n";
    cout << "Enter your choice: ";
}

int main() {
    int choice;
    do {
        displayMenu();
        cin >> choice;
        
        switch(choice) {
            case 1:
                cout << "Product add karne ka function yahan aayega...\n";
                break;
            case 2:
                cout << "Inventory dikhane ka function yahan aayega...\n";
                break;
            case 3:
                cout << "Cart mein item add karne ka function...\n";
                break;
            case 4:
                cout << "Receipt print karne ka function...\n";
                break;
            case 5:
                cout << "Program exit ho raha hai...\n";
                break;
            default:
                cout << "Invalid choice! Dobara koshish karein.\n";
        }
    } while(choice != 5);

    return 0;
}