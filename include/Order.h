// Order Class Initialize

#ifndef ORDER_H
#define ORDER_H

#include <vector>
#include "Customer.h"
#include "FoodItem.h"

class Order {
private:
    int orderID;
    Customer customer;
    vector<FoodItem> items;

public:
    // Constructor
    Order(int id, Customer orderCustomer);

    // Add food to order
    void addItem(FoodItem item);

    // Calculate total price
    double calculateTotal() const;

    // Display order receipt
    void displayOrder() const;
};

#endif
