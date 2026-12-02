// Class Customer Implementation

#include <iostream>
#include "Customer.h"

using namespace std;

// Constructor
Customer::Customer(int id, string customerName) {
    customerID = id;
    name = customerName;
}

// Get customer ID
int Customer::getCustomerID() const {
    return customerID;
}

// Get customer name
string Customer::getName() const {
    return name;
}

// Display customer information
void Customer::displayCustomerInfo() const {
    cout << "\nCustomer Information" << endl;
    cout << "Customer ID: " << customerID << endl;
    cout << "Name: " << name << endl;
}
