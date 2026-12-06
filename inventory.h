#include <iostream>
#include <vector>
#include "product.h"
using namespace std;

class Inventory {
private:
    vector<Product*> products;

public:
    void addproduct(Product* p) {
        products.push_back(p);
    }

    void viewInventory() {
        cout << "\nINVENTORY LIST\n";
        for (auto p : products) {
            cout << "Name: " << p->getName() 
                 << " | Price: Rs. " << p->getPrice() 
                 << " | Stock: " << p->getStock() << "\n";
        }
    }

   
    void checkLowStock() {
        cout << "\nLOW STOCK ALERTS\n";
        bool found = false;
        for (auto p : products) {
            if (p->getStock() < 5) {
                cout << "Alert: " << p->getName() << " has only " << p->getStock() << " left!\n";
                found = true;
            }
        }
        if (!found) cout << "All items are sufficiently stocked.\n";
    }
};