// FoodItem class initialize

#ifndef FOODITEM_H
#define FOODITEM_H

#include <string>
using namespace std;

class FoodItem {
private:
    int itemID;
    string name;
    double price;

public:
    // Constructor
    FoodItem(int id, string itemName, double itemPrice);

    // Getters
    int getItemID() const;
    string getName() const;
    double getPrice() const;

    // Display food information
    void displayFoodItem() const;
};

#endif
