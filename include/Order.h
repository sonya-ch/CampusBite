// Order Class Initialize
// Store orderID, customer, array of food items [10], and item count

#ifndef ORDER_H
#define ORDER_H

#include "Customer.h"
#include "FoodItem.h"

class Order {

public:
    Order();

    Order(int id, Customer c);

    void setCustomer(Customer c);

    Customer getCustomer() const;

    // Add food item
    bool addFoodItem(FoodItem item);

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

    // Composition: Order HAS-A Customer
    Customer customer;

    // Required Array
    FoodItem items[10];

    int itemCount;
};

#endif
