// Class FoodItem Implementation
// Store foodID, foodName, price, calories, and quantity


#include <iostream>
#include <iomanip>
#include "FoodItem.h"

using namespace std;

// Default constructor
FoodItem::FoodItem() {
    foodID = 0;
    foodName = "";
    price = 0.0;
    calories = 0;
    quantity = 0;
}

// Parameterized constructor
FoodItem::FoodItem(int id, string name,
                   double itemPrice, int itemCalories,
                   int itemQuantity) {

    foodID = id;
    foodName = name;
    price = itemPrice;
    calories = itemCalories;
    quantity = itemQuantity;
}

// Get food ID
int FoodItem::getFoodID() const {
    return foodID;
}

// Get food name
string FoodItem::getFoodName() const {
    return foodName;
}

// Get price
double FoodItem::getPrice() const {
    return price;
}

// Get calories
int FoodItem::getCalories() const {
    return calories;
}

// Get quantity
int FoodItem::getQuantity() const {
    return quantity;
}

// Update quantity
void FoodItem::setQuantity(int qty) {
    if (qty >= 0) {
        quantity = qty;
    }
}

// Calculate subtotal
double FoodItem::calculateSubtotal() const {
    return price * quantity;
}

// Calculate total calories
int FoodItem::calculateTotalCalories() const {
    return calories * quantity;
}

// Display food information
void FoodItem::displayFoodItem() const {
    cout << left
         << setw(10) << foodID
         << setw(20) << foodName
         << setw(12) << fixed << setprecision(2) << price
         << setw(12) << calories
         << setw(10) << quantity
         << endl;
}
