// Class Customer Implementation
// Store customerID and customerName

#include <iostream>
#include "Customer.h"

using namespace std;

// Default constructor
Customer::Customer() {
    customerID = 0;
    customerName = "Unknown";
    customerPhone = "Unknown";
}

// Parameterized constructor
Customer::Customer(int id, string name, string phone) {
    customerID = id;
    customerName = name;
    customerPhone = phone;
}

/// ------ GET --------
// Get customer ID
int Customer::getCustomerID() const {
    return customerID;
}

// Get customer name
string Customer::getCustomerName() const {
    return customerName;
}

string Customer::getCustomerPhone() const{
    return customerPhone;
}

/// ---------- SET -------------
// Set customer information
void Customer::setCustomerInfo(int id, string name, string phone) {
    customerID = id;
    customerName = name;
    customerPhone = phone;
}


// Display customer information
void Customer::displayCustomerInfo() const {
    cout << endl;
    cout << "  Customer ID: " << customerID << endl;
    cout << "  Customer Name: " << customerName << endl;
    cout << "  Customer Phone: " << customerPhone << endl;
}
