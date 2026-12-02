// Class Customer Initialize.
// Store Customer ID, Name,

#ifndef CUSTOMER_H
#define CUSTOMER_H

#include <string>

class Customer {

public:
    Customer();

    Customer(int id, std::string name);

    void setCustomerInfo(int id, std::string name);

    int getCustomerID() const;
    std::string getCustomerName() const;

    void displayCustomerInfo() const;

    
private:
    int customerID;
    std::string customerName;

    
};

#endif

