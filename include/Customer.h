// Class Customer Initializa.

#ifndef CUSTOMER_H
#define CUSTOMER_H

#include <string>
using namespace std;

class Customer {
private:
    int customerID;
    string name;

public:
    // Constructor
    Customer(int id, string customerName);

    // Getters
    int getCustomerID() const;
    string getName() const;

    // Display customer information
    void displayCustomerInfo() const;
};

#endif
