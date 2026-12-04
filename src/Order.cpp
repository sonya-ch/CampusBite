// Class Order Implementation
// Store orderID, customer, and food items


#include <iostream>
#include <iomanip>
#include "Order.h"

using namespace std;

// Default constructor
Order::Order() {
    orderID = 1001;
    itemCount = 0;
}

// Parameterized constructor
Order::Order(int id, Customer c) {
    orderID = id;
    customer = c;
    itemCount = 0;
}

/// ------ Customer -------
// Set customer
void Order::setCustomer(Customer c) {
    customer = c;
}

// Get customer
Customer Order::getCustomer() const {
    return customer;
}


/// ------ FoodItem -------

// Add food item
bool Order::addFoodItem(FoodItem item) {

    // Check if food ID already exists
    // if exist index = 1
    int index = searchFoodItem(item.getFoodID());

    if (index != -1) {
        int newQuantity =
            items[index].getQuantity() + item.getQuantity();

        items[index].setQuantity(newQuantity);

        cout << "Food quantity updated successfully!" << endl;
        return true;
    }

    // Check array capacity
    if (itemCount >= 10) {
        cout << "Order is full! Maximum 10 food items." << endl;
        return false;
    }

    items[itemCount] = item;
    itemCount++;

    cout << "Food item added successfully!" << endl;

    return true;
}

// ---------- Display complete order ----------
void Order::displayCompleteOrder() const {

    cout << "\n================================================" << endl;
    cout << "                 CAMPUSBITE ORDER               " << endl;
    cout << "================================================" << endl;
    
    cout << "\n               Order ID: " << orderID << endl << endl;


    cout << "-------------  CUSTOMER INFORMATION  -----------" << endl;

    customer.displayCustomerInfo();

    cout << "\n--------------  ORDERED FOOD ITEMS  ------------" << endl;

    cout << endl;

    cout << left
         << setw(5) << "ID"
         << setw(20) << "Food Name"
         << setw(12) << "Price"
         << setw(5) << "Cal"
         << setw(5) << "Qty"
         << endl;

    cout << "------------------------------------------------" << endl;


    for (int i = 0; i < itemCount; i++) {
        items[i].displayFoodItem();
    }

    cout << endl;
    cout << "----------------  ORDERED TOTAL  --------------\n" << endl;

    cout << "   Order Total: $"
         << fixed << setprecision(2)
         << calculateOrderTotal() << endl;

    cout << "   Total Calories: "
         << calculateTotalCalories() << " kcal" << endl;
 
    cout << "\n================================================" << endl;
}

// ---------- Search food item ----------
int Order::searchFoodItem(int id) const {

    for (int i = 0; i < itemCount; i++) {

        if (items[i].getFoodID() == id) {
            return i;
        }
    }

    return -1; // no food
}

// ---------- Display search result -------
void Order::displaySearchResult(int id) const {

    int index = searchFoodItem(id);

    if (index != -1) { // 0,1,2,3,... = have food item

        cout << "\nFood item found!" << endl;

        cout << left
             << setw(10) << "Food ID"
             << setw(20) << "Food Name"
             << setw(12) << "Price"
             << setw(12) << "Calories"
             << setw(10) << "Quantity"
             << endl;

        items[index].displayFoodItem();

    } else {

        cout << "Food item not found!" << endl;
    }
}

// ------- Display most expensive item ------
void Order::displayMostExpensiveItem() const {

    // Defualt item is 0 item
    if (itemCount == 0) {
        cout << "No food items available!" << endl;
        return;
    }

    int maxIndex = 0;

    for (int i = 1; i < itemCount; i++) {

        if (items[i].getPrice() >
            items[maxIndex].getPrice()) {

            maxIndex = i;
        }
    }

    cout << "\nMost Expensive Food Item:" << endl;

    items[maxIndex].displayFoodItem();
}

//--------  Display least expensive item --------
void Order::displayLeastExpensiveItem() const {

    if (itemCount == 0) {
        cout << "No food items available!" << endl;
        return;
    }

    int minIndex = 0;

    for (int i = 1; i < itemCount; i++) {

        if (items[i].getPrice() <
            items[minIndex].getPrice()) {

            minIndex = i;
        }
    }

    cout << "\nLeast Expensive Food Item:" << endl;

    items[minIndex].displayFoodItem();
}

//--------  Calculate average item price --------
double Order::calculateAveragePrice() const {

    if (itemCount == 0) {
        return 0.0;
    }

    double total = 0.0;

    for (int i = 0; i < itemCount; i++) {
        total += items[i].getPrice();
    }

    return total / itemCount;
}

//--------  Display average price --------
void Order::displayAveragePrice() const {

    if (itemCount == 0) {
        cout << "No food items available!" << endl;
        return;
    }

    cout << "\nAverage Item Price: $"
         << fixed << setprecision(2)
         << calculateAveragePrice() << endl;
}

//--------  Update quantity --------
bool Order::updateQuantity(int id, int newQuantity) {

    int index = searchFoodItem(id);

    if (index == -1 || newQuantity < 0) {
        return false;
    }

    items[index].setQuantity(newQuantity);

    return true;
}

//--------  Calculate order total --------
double Order::calculateOrderTotal() const {

    double total = 0.0;

    for (int i = 0; i < itemCount; i++) {
        total += items[i].calculateSubtotal();
    }

    return total;
}

//--------  Display order total --------
void Order::displayOrderTotal() const {

    cout << "\nOrder Total: $"
         << fixed << setprecision(2)
         << calculateOrderTotal() << endl;
}

//--------  Calculate total calories --------
int Order::calculateTotalCalories() const {

    int totalCalories = 0;

    for (int i = 0; i < itemCount; i++) {
        totalCalories += items[i].calculateTotalCalories();
    }

    return totalCalories;
}

//--------  Display nutrition summary --------
void Order::displayNutritionSummary() const {


    cout << "\n================================================" << endl;
    cout << "                NUTRITION SUMMARY               " << endl;
    cout << "================================================\n" << endl;
  
    if (itemCount == 0) {
        cout << "No food items available!" << endl;
        return;
    }

    for (int i = 0; i < itemCount; i++) {

        cout << "     " << items[i].getFoodName()
             << " x "   << items[i].getQuantity()
             << " = "   << items[i].calculateTotalCalories() << " kcal" << endl;
    }
   
    cout << "\n------------------------------------------------\n" << endl;

    cout << "     Total Calories: " << calculateTotalCalories()  << " kcal" << endl;

    cout << "\n================================================" << endl;
   
}
