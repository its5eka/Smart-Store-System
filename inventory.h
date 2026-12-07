#ifndef INVENTORY_H
#define INVENTORY_H

#include <iostream>
#include <vector>
#include <iomanip> // TABLE BANANE KE LIYE ZAROORI HAI
#include "product.h"
using namespace std;

class Inventory {
private:
    vector<Product*> products;

public:
    void addProduct(Product* p) {
        products.push_back(p);
    }

    void viewInventory() {
        cout << "\n========================================================\n";
        cout << "                     INVENTORY LIST                     \n";
        cout << "========================================================\n";
        
        // Table Headers
        cout << left << setw(20) << "Product Name" 
             << setw(15) << "Price (Rs.)" 
             << setw(10) << "Stock" << "\n";
        cout << "--------------------------------------------------------\n";

        // Table Data
        for (auto p : products) {
            cout << left << setw(20) << p->getName() 
                 << setw(15) << p->getPrice() 
                 << setw(10) << p->getStock() << "\n";
        }
        cout << "========================================================\n";
    }

    void checkLowStock() {
        cout << "\n--- LOW STOCK ALERTS ---\n";
        bool found = false;
        for (auto p : products) {
            if (p->getStock() < 5) {
                cout << "Alert: " << p->getName() << " has only " << p->getStock() << " left!\n";
                found = true;
            }
        }
        if (!found) cout << "All items are sufficiently stocked.\n";
    }

    Product* findProduct(string name) {
        for (auto p : products) {
            if (p->getName() == name) return p;
        }
        return nullptr;
    }
};

#endif