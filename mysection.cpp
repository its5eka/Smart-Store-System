#include <iostream>
#include "inventory.h"
#include "cart.h"
using namespace std;

void displayMenu() {
    cout << "\n\n";
    cout << "   SMART STORE INVENTORY & BILLING  \n";
    cout << "\n";
    cout << "1. Add Product to Inventory (Admin)\n";
    cout << "2. View Inventory & Alerts (Admin)\n";
    cout << "3. Scan Item / Add to Cart (Cashier)\n";
    cout << "4. Generate Receipt\n";
    cout << "5. Exit\n";
    cout << "\n";
    cout << "Enter your choice: ";
}

int main() {
    Inventory store;
    Cart cart;
    
    
    store.addProduct(new Grocery(102, "Bread", 150, 20));
    store.addProduct(new Grocery(103, "Eggs", 300, 50));
    store.addProduct(new Electronics(202, "Mobile", 25000, 8));
    store.addProduct(new Electronics(203, "Charger", 1500, 15));
    
    int choice;
    do {
        displayMenu();
        cin >> choice;
        
        switch(choice) {
                            case 1: {
                int type, id, stock; 
                string name; 
                double price;
                
                cout << "\n ADD NEW PRODUCT \n";
                cout << "Enter Type (1 for Grocery, 2 for Electronics): "; 
                cin >> type;
                
                cout << "Enter ID: "; cin >> id;
                cout << "Enter Name: "; cin >> name;
                cout << "Enter Price: "; cin >> price;
                cout << "Enter Stock Quantity: "; cin >> stock;

                if (stock <= 0) {
                    cout << "Error: Invalid Stock! \n";
                }
                else if(type == 1) {
                    store.addProduct(new Grocery(id, name, price, stock));
                    cout << "Grocery added successfully!\n";
                } 
                else if (type == 2) {
                    store.addProduct(new Electronics(id, name, price, stock));
                    cout << "Electronics added successfully!\n";
                } 
                else {
                    cout << "Invalid Product Type!\n";
                }
                break;
            }
            case 2:{
                store.viewInventory();
                store.checkLowStock();
                break;
            }
                       case 3: {
                string itemName; 
                int qty;
                cout << "Enter Item Name to scan: "; 
                cin >> itemName;
                
                Product* p = store.findProduct(itemName);
                
                if(p != nullptr) {
                    cout << "Enter Quantity: "; 
                    cin >> qty;
                    
                    
                    if(qty <= 0) {
                        cout << "Error\n";
                    } 
                   
                    else if(p->getStock() >= qty) {
                        cart.addToCart(p, qty);
                    } 
                   
                    else {
                        cout << "Error: Not enough stock available! Only " << p->getStock() << " left.\n";
                    }
                } else {
                    cout << "Error: Product not found in inventory!\n";
                }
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
                cout << "Program exit ...\n";
                break;
            default:
                cout << "Invalid choice! try again.\n";
        }
           
    } while(choice != 5); 

    return 0;
}