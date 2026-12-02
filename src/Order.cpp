// Class Order Implementation

#include <iostream>
#include <iomanip>
#include "Order.h"

using namespace std;

// Constructor
Order::Order(int id, Customer orderCustomer)
    : orderID(id), customer(orderCustomer) {
}

// Add food item to order
void Order::addItem(FoodItem item) {
    items.push_back(item);

    cout << item.getName()
         << " has been added to your order!" << endl;
}

// Calculate total price
double Order::calculateTotal() const {
    double total = 0.0;

    for (const FoodItem& item : items) {
        total += item.getPrice();
    }

    return total;
}

// Display order receipt
void Order::displayOrder() const {
    cout << "\n====================================" << endl;
    cout << "          CAMPUSBITE RECEIPT" << endl;
    cout << "====================================" << endl;

    cout << "Order ID: " << orderID << endl;
    cout << "Customer: " << customer.getName() << endl;
    cout << "Customer ID: " << customer.getCustomerID() << endl;

    cout << "\nOrdered Items:" << endl;

    if (items.empty()) {
        cout << "No items ordered." << endl;
    }
    else {
        for (const FoodItem& item : items) {
            cout << left << setw(20) << item.getName()
                 << "$" << fixed << setprecision(2)
                 << item.getPrice() << endl;
        }
    }

    cout << "------------------------------------" << endl;

    cout << "Total: $" << fixed << setprecision(2)
         << calculateTotal() << endl;

    cout << "====================================" << endl;
    cout << " Thank you for ordering with CampusBite!" << endl;
    cout << "====================================" << endl;
}
