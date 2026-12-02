// Class FoodItem Implementation

#include <iostream>
#include <iomanip>
#include "FoodItem.h"

using namespace std;

// Constructor
FoodItem::FoodItem(int id, string itemName, double itemPrice) {
    itemID = id;
    name = itemName;
    price = itemPrice;
}

// Get item ID
int FoodItem::getItemID() const {
    return itemID;
}

// Get item name
string FoodItem::getName() const {
    return name;
}

// Get item price
double FoodItem::getPrice() const {
    return price;
}

// Display food item
void FoodItem::displayFoodItem() const {
    cout << left << setw(10) << itemID
         << setw(20) << name
         << "$" << fixed << setprecision(2) << price
         << endl;
}
