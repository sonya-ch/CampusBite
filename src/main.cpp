// Main File for Menu Driven

#include <iostream>
#include <vector>
#include <limits>

#include "Customer.h"
#include "FoodItem.h"
#include "Order.h"

using namespace std;

int main() {

    cout << "====================================" << endl;
    cout << "       WELCOME TO CAMPUSBITE" << endl;
    cout << "====================================" << endl;

    // Get customer information
    int customerID;
    string customerName;

    cout << "\nEnter Customer ID: ";
    cin >> customerID;

    cin.ignore(numeric_limits<streamsize>::max(), '\n');

    cout << "Enter Your Name: ";
    getline(cin, customerName);

    // Create customer
    Customer customer(customerID, customerName);

    // Create available food items
    vector<FoodItem> menu = {
        FoodItem(1, "Burger", 5.99),
        FoodItem(2, "Pizza", 8.99),
        FoodItem(3, "Sandwich", 4.50),
        FoodItem(4, "French Fries", 2.99),
        FoodItem(5, "Soft Drink", 1.50)
    };

    // Create order
    Order order(1001, customer);

    int choice;

    // Main ordering menu
    do {

        cout << "\n========== CAMPUSBITE MENU ==========" << endl;

        cout << "ID       Food Name           Price" << endl;
        cout << "------------------------------------" << endl;

        for (const FoodItem& item : menu) {
            item.displayFoodItem();
        }

        cout << "------------------------------------" << endl;
        cout << "0. Checkout" << endl;

        cout << "\nEnter the ID of the food you want: ";
        cin >> choice;

        if (cin.fail()) {
            cout << "Invalid input. Please enter a number." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            continue;
        }

        if (choice == 0) {
            break;
        }

        bool found = false;

        // Search for selected food item
        for (const FoodItem& item : menu) {

            if (item.getItemID() == choice) {

                order.addItem(item);
                found = true;
                break;
            }
        }

        if (!found) {
            cout << "Invalid food ID. Please try again." << endl;
        }

    } while (true);

    // Display final receipt
    order.displayOrder();

    return 0;
}
