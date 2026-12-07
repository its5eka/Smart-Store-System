#ifndef CART_H
#define CART_H

#include <iostream>
#include <vector>
#include "product.h"
using namespace std;

class Cart {
private:
    vector<pair<Product*, int>> items; 

public:
    void addToCart(Product* p, int qty) {
        items.push_back({p, qty});
        p->reduceStock(qty);
        cout << qty << " " << p->getName() << "(s) added to cart.\n";
    }

    double calculateTotal() {
        double totalAmount = 0;
        for (auto item : items) {
            Product* p = item.first;
            int qty = item.second;
            
            
            double price = p->getPrice();
            double tax = p->calculateTax();
            double discount = p->calculateDiscount();
            
            totalAmount += ((price + tax - discount) * qty);
        }
        return totalAmount;
    }
};

#endif