// Class Customer Initialize.
// Store Customer ID, Name,

#ifndef CUSTOMER_H
#define CUSTOMER_H

#include <string>

class Customer {

public:
    Customer(); //Defualt Constructor

    Customer(int id, std::string name, std::string phone); //Parameterized Constructor 

    void setCustomerInfo(int id, std::string name, std::string phone); // Set Customer Info to private memory

    int getCustomerID() const; // Get Customer ID
    std::string getCustomerName() const; // Get Customer Name
    std::string getCustomerPhone() const; // Get Customer Phone

    void displayCustomerInfo() const;

    
private:

    int customerID;
    std::string customerName;
    std::string customerPhone;

    
};

#endif

