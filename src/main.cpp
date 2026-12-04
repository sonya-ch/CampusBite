// Main File for Menu Driven Program

#include <iostream>
#include <limits>
#include <string>

// Include header files for the program
#include "Customer.h"
#include "FoodItem.h"
#include "Order.h"

using namespace std;

int main() {

    // Create First order object named 'order' with a default customer
    Order order(1001, Customer()); 

    int selection;

    cout << "================================================" << endl;
    cout << "                 CAMPUSBITE" << endl;
    cout << "       Restaurant Order & Nutrition System" << endl;
    cout << "================================================" << endl;

    do {
        cout << "\n================================================" << endl;
        cout << "                  Main Menu" << endl;
        cout << "================================================" << endl;

        cout << "1. Enter Customer Information" << endl;
        cout << "2. Add Food Item" << endl;
        cout << "3. Display Complete Order" << endl;
        cout << "4. Search for a Food Item" << endl;
        cout << "5. Display Most Expensive Item" << endl;
        cout << "6. Display Least Expensive Item" << endl;
        cout << "7. Display Average Item Price" << endl;
        cout << "8. Update Quantity" << endl;
        cout << "9. Display Order Total" << endl;
        cout << "10. Display Order & Nutrition Summary" << endl;
        cout << "11. Emerging Computing / Future Technology" << endl;
        cout << "0. Exit" << endl;

        cout << "================================================" << endl;
        cout << "Enter selection: ";

        cin >> selection;

        if (cin.fail()) {
            cout << "Invalid input! Please enter a number." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Clear the invalid input from the buffer
            continue;
        }

        switch (selection) {

            // OPTION 1: Customer Information
            case 1: {

                int id;
                string name;
                string phone;
                
                // Customer ID 
                cout << "\nEnter Customer ID: ";
                cin >> id;

                if (cin.fail() || id <= 0) {
                    cout << "Invalid Customer ID!" << endl;
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    break;
                }

                // Customer Name 
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                cout << "Enter Customer Name: ";
                getline(cin, name);

                if (name.empty()) {
                    cout << "Customer name cannot be empty!" << endl;
                    break;
                }

                // Customer Phone
                cout << "Enter Customer Phone: ";
                getline(cin, phone);

                if (phone.empty()) {
                    cout << "Customer phone cannot be empty!" << endl;
                    break;
                }

                //Create a customer info
                Customer customer(id, name, phone);

                // Put customer info to order
                order.setCustomer(customer);

                cout << "\nCustomer information saved successfully!" << endl;

                break;
            }

            // OPTION 2: Add Food Item
            case 2: {

                int id;
                string name;
                double price;
                int calories;
                int quantity;

                cout << "\nEnter Food ID: ";
                cin >> id;

                cout << "Enter Food Name: ";
                cin.ignore(numeric_limits<streamsize>::max(), '\n'); // Ignore the newline character left in the buffer
                getline(cin, name);

                cout << "Enter Food Price: $";
                cin >> price;

                cout << "Enter Calories: ";
                cin >> calories;

                cout << "Enter Quantity: ";
                cin >> quantity;

            //cin input fail check - Negative number or empty string
                if (cin.fail() || id <= 0 ||
                    name.empty() || price < 0 ||
                    calories < 0 || quantity <= 0) {

                    cout << "Invalid food information!" << endl;

                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    break;
                }
         
                // Create FoodItem object
                FoodItem item(id, name, price, calories, quantity);

                order.addFoodItem(item); // Put the item to order

                break;
            }

            // OPTION 3: Display Complete Order
            case 3: {

                order.displayCompleteOrder();

                break;
            }

            // OPTION 4: Search Food Item
            case 4: {

                int id;

                cout << "\nEnter Food ID to search: ";
                cin >> id;

                if (cin.fail()) {
                    cout << "Invalid Food ID!" << endl;
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    break;
                }

                order.displaySearchResult(id);

                break;
            }

            // OPTION 5: Most Expensive Item
            case 5: {

                order.displayMostExpensiveItem();

                break;
            }

            // OPTION 6: Least Expensive Item
            case 6: {

                order.displayLeastExpensiveItem();

                break;
            }

            // OPTION 7: Average Item Price
            case 7: {

                order.displayAveragePrice();

                break;
            }

            // OPTION 8: Update Quantity
            case 8: {

                int id;
                int quantity;

                cout << "\nEnter Food ID: ";
                cin >> id;

                cout << "Enter New Quantity: ";
                cin >> quantity;

                if (cin.fail() || quantity < 0) {
                    cout << "Invalid quantity!" << endl;
                    cin.clear();
                    cin.ignore(numeric_limits<streamsize>::max(), '\n');
                    break;
                }

                if (order.updateQuantity(id, quantity)) {

                    cout << "Quantity updated successfully!" << endl;

                } else {

                    cout << "Food item not found!" << endl;
                }

                break;
            }

            // OPTION 9: Display Order Total
            case 9: {

                order.displayOrderTotal();

                break;
            }

            // OPTION 10: Order & Nutrition Summary
            case 10: {

                order.displayCompleteOrder();

                order.displayNutritionSummary();

                break;
            }

            // OPTION 11: Emerging Computing
            case 11: {

                cout << "\n================================================" << endl;
                cout << "     EMERGING COMPUTING / FUTURE TECHNOLOGY" << endl;
                cout << "================================================" << endl;

                cout << "\n1. Artificial Intelligence (AI)\n" << endl;

                cout << "   AI can recommend food combinations based on\n"
                     << "customer preferences and previous orders." << endl;

                cout << "AI can also forecast food demand and identify\n"
                     << "ordering patterns to reduce food waste.\n" << endl;

                cout << "\n2. Blockchain Technology\n" << endl;
                cout << "   Blockchain can help verify food supply-chain\n"
                     << "records and transaction histories." << endl;

                cout << "It can improve transparency and help customers\n "
                     << "check where their food comes from.\n" << endl;

                cout << "\n3. Quantum Computing\n" << endl;

                cout << "   Quantum computing could potentially improve\n"
                     << "large-scale food preparation and scheduling." << endl;
                cout << "It may help optimize inventory management,\n"
                     << "delivery routes, and restaurant operations." << endl;

                cout << "\n================================================" << endl;

                break;
            }

            // OPTION 0: Exit
            case 0: {

                cout << "================================================" << endl;
                cout << "    Thank you so much for using CAMPUSBITE!     " << endl;
                cout << "             See you next time! Bye!     " << endl;
                cout << "================================================" << endl;

                break;
            }

            default: {

                cout << "\nInvalid selection! Please try again." << endl;

                break;
            }
        }

    } while (selection != 0);

    return 0;
}
