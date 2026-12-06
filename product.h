#include <iostream>
#include <string>
using namespace std;


class Product {
protected:
    int id;
    string name;
    double price;
    int stock;

public:
    Product(int i, string n, double p, int s) {
        id = i; name = n; price = p; stock = s;
    }

    
    virtual double calculateTax() { return 0.0; }
    virtual double calculateDiscount() { return 0.0; }

    
    string getName() { return name; }
    double getPrice() { return price; }
    int getStock() { return stock; }
    
    void reduceStock(int qty) { stock -= qty; }
    void addStock(int qty) { stock += qty; }

    virtual ~Product() {} 
};


class Grocery : public Product {
public:
    Grocery(int i, string n, double p, int s) : Product(i, n, p, s) {}
    
    double calculateTax() override { 
        return price * 0.05; 
    } 
    
    double calculateDiscount() override { 
        return price * 0.10; 
    } 
};

class Electronics : public Product {
public:
    Electronics(int i, string n, double p, int s) : Product(i, n, p, s) {}
    
    double calculateTax() override { 
        return price * 0.18; 
    } 
    
    double calculateDiscount() override { 
        return 0.0; 
    } 
};