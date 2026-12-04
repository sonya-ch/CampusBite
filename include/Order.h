// Order Class Initialize
// Store orderID, customer, array of food items [10], and item count

#ifndef ORDER_H
#define ORDER_H

#include "Customer.h"
#include "FoodItem.h"

class Order {

public:

    //Constructor Overloading (Same Name, Different Parameters)
    Order();
    Order(int id, Customer c);


// ---- Customer Class ----
    Customer getCustomer() const;
    void setCustomer(Customer c);


// ---- Customer Class ----
    // Add food item
    bool addFoodItem(FoodItem item);// item is called from FoodItem object

    // Display complete order
    void displayCompleteOrder() const;

    // Search food item
    int searchFoodItem(int id) const;

    void displaySearchResult(int id) const;

    // Most and least expensive
    void displayMostExpensiveItem() const;
    void displayLeastExpensiveItem() const;

    // Average price
    double calculateAveragePrice() const;
    void displayAveragePrice() const;

    // Update quantity
    bool updateQuantity(int id, int newQuantity);

    // Order total
    double calculateOrderTotal() const;
    void displayOrderTotal() const;

    // Nutrition summary
    int calculateTotalCalories() const;
    void displayNutritionSummary() const;


private:

    int orderID;

    // Composition: Order  HAS-A  1 Customer
    Customer customer;

    // Composition: Order  HAS-A  10 FoodItems
    FoodItem items[10];

    int itemCount; // Number of food items in the order
};

#endif
