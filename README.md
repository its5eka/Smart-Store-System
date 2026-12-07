# Smart Store Inventory & Billing System

##  Project Overview
This is a robust, console-based application developed in **C++** designed to automate the inventory and billing processes of a retail store. The primary objective of this project is to provide an efficient system for tracking stock, managing a customer's shopping cart, and generating automated, detailed receipts. 

The project heavily utilizes core **Object-Oriented Programming (OOP)** principles, specifically focusing on **Inheritance** and **Polymorphism**, to create a scalable and maintainable codebase.

##  Core Features
*   **Inventory Management:** Easily add new products (Grocery or Electronics) with specific IDs, prices, and initial stock quantities.
*   **Low-Stock Alerts:** The system intelligently monitors stock levels and automatically triggers an alert if any product's stock drops below the threshold of 5 items.
*   **Point of Sale (POS) / Cart System:** Cashiers can scan items, check real-time stock availability, and add them to the customer's cart. The system prevents adding items if the requested quantity exceeds the available stock.
*   **Automated Billing & Receipts:** Calculates the total bill dynamically by applying category-specific taxes and discounts. Generates a structured, formatted receipt for the customer.

##  OOP Concepts Implemented
*   **Inheritance:** A foundational `Product` base class is created, from which specialized `Grocery` and `Electronics` classes are derived.
*   **Polymorphism (Virtual Functions):** The system uses virtual functions (`calculateTax()` and `calculateDiscount()`) to handle different pricing rules. For example, Groceries incur a 5% tax and receive a 10% discount, while Electronics incur an 18% tax with no discount. The correct function is resolved at runtime based on the product type.
*   **Encapsulation:** Class attributes (like price and stock) are kept `protected` or `private`, and are accessed safely via public getter and setter methods.

##  Installation & Execution
To compile and run this project, you will need a C++ compiler (like GCC/MinGW) installed on your system.

1. Open your terminal or command prompt.
2. Navigate to the project directory.
3. Compile the source code using:
   ```bash
   g++ mysection.cpp -o app
