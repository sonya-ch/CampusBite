// FoodItem class initialize
// Store foodID,foodName,price,calories,quantity

#ifndef FOODITEM_H
#define FOODITEM_H

#include <string>

class FoodItem {

public:
    FoodItem(); // Default Constructor

    FoodItem(int id, std::string name,
             double itemPrice, int itemCalories,
             int itemQuantity); // Parameterized Constructor

    // Getters functions
    int getFoodID() const;
    std::string getFoodName() const;
    double getPrice() const;
    int getCalories() const;
    int getQuantity() const;

    // Setters functions
    void setQuantity(int qty);

    // Calculation functions
    double calculateSubtotal() const;
    int calculateTotalCalories() const;

    void displayFoodItem() const;

private:

    int foodID;
    std::string foodName;
    double price;
    int calories;
    int quantity;

};

#endif
