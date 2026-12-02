// FoodItem class initialize
// Store foodID,foodName,price,calories,quantity

#ifndef FOODITEM_H
#define FOODITEM_H

#include <string>

class FoodItem {

public:
    FoodItem();

    FoodItem(int id, std::string name,
             double itemPrice, int itemCalories,
             int itemQuantity);

    int getFoodID() const;
    std::string getFoodName() const;
    double getPrice() const;
    int getCalories() const;
    int getQuantity() const;

    void setQuantity(int qty);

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
