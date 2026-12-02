// Class Customer Implementation
// Store customerID and customerName

#include <iostream>
#include "Customer.h"

using namespace std;

// Default constructor
Customer::Customer() {
    customerID = 0;
    customerName = "Unknown";
}

// Parameterized constructor
Customer::Customer(int id, string name) {
    customerID = id;
    customerName = name;
}

// Set customer information
void Customer::setCustomerInfo(int id, string name) {
    customerID = id;
    customerName = name;
}

// Get customer ID
int Customer::getCustomerID() const {
    return customerID;
}

// Get customer name
string Customer::getCustomerName() const {
    return customerName;
}

// Display customer information
void Customer::displayCustomerInfo() const {
    cout << "\nCustomer Information" << endl;
    cout << "Customer ID: " << customerID << endl;
    cout << "Customer Name: " << customerName << endl;
}
