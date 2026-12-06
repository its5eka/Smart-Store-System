#include <iostream>
#include "product.h"
#include "inventory.h"
#include "cart.h"
using namespace std;
void displayMenu() {
    cout << "\n\n";
    cout << "   SMART STORE INVENTORY & BILLING  \n";
    cout << "\n";
    cout << "1. Add Product to Inventory (Admin)\n";
    cout << "2. View Inventory (Admin)\n";
    cout << "3. Scan Item / Add to Cart (Cashier)\n";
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
    Inventory store;
    Cart cart;
    
    
    store.addproduct(new Grocery(101, "Milk", 200, 10));
    store.addproduct(new Electronics(201, "TV", 50000, 3));
    
    int choice;
    do {
        displayMenu();
        cin >> choice;
        
        switch(choice) {
            case 1: {
                int type, id, stock; string name; double price;
                cout << "Enter Type (1 for Grocery, 2 for Electronics): "; cin >> type;
                cout << "Enter ID, Name, Price, Stock: "; cin >> id >> name >> price >> stock;
                if(type == 1) store.addproduct(new Grocery(id, name, price, stock));
                else store.addproduct(new Electronics(id, name, price, stock));
                cout << "Product added!\n";
                break;
            }
            case 2:
                store.viewInventory();
                break;
            case 3: {
                string itemName; int qty;
                cout << "Enter Item Name to scan: "; cin >> itemName;
                cout << "Enter Quantity: "; cin >> qty;
                
                cout << "Item added to cart.\n"; 
                break;
            }
            case 4: {
                cout << "\n\n";
                cout << "         SMART STORE RECEIPT      \n";
                cout << "\n";
                double total = cart.calculateTotal();
                cout << "TOTAL PAYABLE: Rs. " << total << "\n";
                cout << "\n";
                cout << "  Thank you for shopping with us! \n";
                cout << "\n";
                break;
            }
            case 5:
                cout << "Program exit ho raha hai...\n";
                break;
            default:
                cout << "Invalid choice! Dobara koshish karein.\n";
        }
    } while(choice != 5);

    return 0;
}