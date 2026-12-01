# 🍔 CampusBite – Restaurant Order & Nutrition System

**CSC2510 – End-of-Semester Mega Lab 3**

**Developer:** Saranya Chotsiri  
**Language:** C++
**Project Type:** Object-Oriented Programming (OOP)

---

## 1. Introduction

CampusBite is a menu-driven restaurant ordering and nutrition management application developed using C++.

The application allows customers to create restaurant orders, add food items, manage quantities, search for menu items, and calculate order totals. 

It also provides price analysis and nutrition summaries based on the food items entered.

The purpose of CampusBite is to demonstrate how object-oriented programming concepts can be used to develop a practical restaurant ordering system.

---

## 2. Problem Being Solved

Managing restaurant orders requires keeping track of customer information, food items, prices, quantities, and nutritional information.

CampusBite provides a simple solution by organizing this information into separate classes and allowing users to manage orders through an interactive menu.

The application helps demonstrate how C++ can organize data, perform calculations, validate input, and manage information efficiently.

---

## 3. Application Features [Menus]

CampusBite provides the following functionalities:

| Menu Option | Feature | Description |
|---|---|---|
| 1 | Enter Customer Information | Collects customer name and phone number. |
| 2 | Add Food Item | Adds food items with ID, name, price, calories, and quantity. |
| 3 | Display Complete Order | Displays customer information and all ordered food items. |
| 4 | Search for a Food Item | Searches for a food item using its ID. |
| 5 | Most Expensive Item | Identifies the food item with the highest price. |
| 6 | Least Expensive Item | Identifies the food item with the lowest price. |
| 7 | Average Item Price | Calculates the average price of food items. |
| 8 | Update Quantity | Updates the quantity of an existing food item. |
| 9 | Display Order Total | Calculates the total cost of the order. |
| 10 | Order & Nutrition Summary | Displays total quantities, calories, average price, and order cost. |
| 11 | Emerging Computing | Explains future AI, Blockchain, and Quantum Computing applications. |
| 0 | Exit | Closes the application. |

---

## 4. Technology and C++ Concepts

This project uses C++ and demonstrates the following CS2 concepts:

- **Object-Oriented Programming:** Organizes the application using classes and objects.
- **Classes and Objects:** Uses Customer, FoodItem, and Order classes.
- **Composition (HAS-A):** The Order class contains Customer and FoodItem objects.
- **Fixed-Size Arrays:** Uses `FoodItem items[10]` to store up to 10 food items.
- **Pointers:** Demonstrates object pointers, pointer parameters, and pointer arithmetic.
- **Constructors:** Implements default and parameterized constructors.
- **Member Initializer Lists:** Initializes const data members during object construction.
- **Const Data Members:** Uses a constant order ID.
- **Const Member Functions:** Uses const functions for getters and display operations.
- **Input Validation:** Prevents invalid menu selections, prices, quantities, and other inappropriate inputs.
- **getline():** Supports text input containing spaces.
- **Switch Statements:** Processes menu selections.
- **Loops:** Uses loops to display, search, and analyze food items.

---

## 5. Class Design

CampusBite contains three main classes.

### Customer Class

Responsible for storing and managing customer information.

**Private Attributes:**
- customerName
- phoneNumber

**Main Functions:**
- Default constructor for each class
- Parameterized constructor
- setCustomerInfo()
- getCustomerName()
- getPhoneNumber()
- display()
- isEmpty()

### FoodItem Class

Responsible for storing individual food item information.

**Private Attributes:**
- foodID
- foodName
- price
- calories
- quantity

**Main Functions:**
- Default constructor
- Parameterized constructor
- Getters
- setQuantity()
- display()

### Order Class

Responsible for managing the customer's order and performing calculations.

**Private Attributes:**
- const int orderID
- Customer customer
- FoodItem items[10]
- int itemCount

**Main Functions:**
- enterCustomerInfo()
- addFoodItem()
- displayOrder()
- searchFoodItem()
- displayMostExpensive()
- displayLeastExpensive()
- calculateAveragePrice()
- updateQuantity()
- calculateOrderTotal()
- displayNutritionSummary()
- displayEmergingTechnology()
- calculateAverage()

---

## 6. Composition Relationship (HAS-A)

CampusBite demonstrates composition through the Order class.

The Order class contains:

```cpp
Customer customer;
FoodItem items[10];
```

This demonstrates two HAS-A relationships:

1. Order HAS-A Customer.
2. Order HAS-A collection of FoodItem objects.

This is composition rather than inheritance because a Customer is not a type of Order, and a FoodItem is not a type of Order.

Instead, the Order class contains objects of these classes as private data members.

These objects work together to manage a complete restaurant order.

---

## 7. Array Implementation

CampusBite uses a traditional fixed-size array:

```cpp
FoodItem items[10];
```

This array stores up to 10 food items.

The variable `itemCount` tracks the number of food items currently stored.

The program uses loops to process the array when displaying items, searching, calculating prices, and updating quantities.

A new food item cannot be added when the array reaches its maximum capacity.

---

## 8. Pointer Implementation

CampusBite demonstrates meaningful pointer usage.

### Pointer to an Object

```cpp
const FoodItem* foundItem = nullptr;
```

The program uses this pointer to reference a food item found during a search.

### Pointer Parameter

```cpp
double calculateAverage(const double* ptr, int size) const;
```

This function receives a pointer to an array of prices.

### Pointer Arithmetic

```cpp
total += *(ptr + i);
```

Explanation:

- `ptr` stores the address of the first array element.
- `*ptr` accesses the first element.
- `ptr + 1` moves to the next array element.
- `*(ptr + i)` accesses the value at position `i`.

This demonstrates array processing using pointer notation.

---

## 9. Const Data Member

CampusBite uses a constant data member in the Order class:

```cpp
const int orderID;
```

The order ID is initialized using a member initializer list:

```cpp
Order::Order()
    : orderID(1), customer(), items{}, itemCount(0)
{
}
```

A const data member must be initialized when an object is constructed.

It cannot simply be assigned inside the constructor body because its value cannot be changed after initialization.

---

## 10. Constructors

The project demonstrates both default and parameterized constructors.

**Default Constructors:**

Used to create objects with initial values.

**Parameterized Constructors:**

Used to create objects with specific information passed through parameters.

**Member Initializer Lists:**

Used to initialize the const orderID and other class members during object construction.

These constructors help ensure objects begin in a valid initial state.

---

## 11. UML Class Diagram

The following UML diagram illustrates the three classes and their composition relationships.

<!-- Replace this image path with your actual UML image -->

![CampusBite UML Class Diagram](UML/CampusBite_UML.png)

**Composition Relationships:**

- Order HAS-A Customer.
- Order HAS-A FoodItem objects.

The filled diamond represents composition in UML.

---

## 12. How to Compile

Make sure you have a C++ compiler installed, such as GCC.

Open a terminal inside the CampusBite project directory.

Compile the application using:

```bash
g++ CampusBite.cpp CampusBiteTest.cpp -o CampusBite
```

---

## 13. How to Run

**Windows:**

```bash
.\CampusBite.exe
```

**Mac/Linux:**

```bash
./CampusBite
```

The CampusBite menu will appear, allowing users to select different operations.

---

## 14. Sample Output

Example of the CampusBite application:

```text
========================================
              CAMPUSBITE
========================================

1. Enter Customer Information
2. Add Food Item
3. Display Complete Order
4. Search for a Food Item
5. Display Most Expensive Item
6. Display Least Expensive Item
7. Display Average Item Price
8. Update Quantity
9. Display Order Total
10. Display Order & Nutrition Summary
11. Emerging Computing / Future Technology Information
0. Exit

Enter selection: 1

Enter Customer Information

Customer Name: John Smith
Phone Number: 1234567890

Customer information saved successfully!

Enter selection: 2

Add New Food Item

Food ID: 101
Food Name: Chicken Sandwich
Price: $8.99
Calories: 450
Quantity: 2

Food item added successfully!

Enter selection: 9

Total Order Cost: $17.98
```

*Note: This is illustrative sample output. Replace it with an actual screenshot or terminal output from your tested application before submission.*

---

## 15. Application Screenshot

Add a screenshot of your running CampusBite application below.

<!-- Save your screenshot in the project folder and update the image path -->

![CampusBite Application Screenshot](Presentation/CampusBite_Screenshot.png)

---

## 16. Emerging Computing Extensions

CampusBite could potentially be extended using emerging technologies.

### Artificial Intelligence (AI)

AI could analyze customer ordering history and recommend food combinations based on previous purchases.

It could also predict popular menu items and help restaurants manage inventory by forecasting customer demand.

### Blockchain

Blockchain could create tamper-resistant records of food suppliers, ingredient origins, and restaurant transactions.

This could help restaurants verify food supply-chain information and improve transparency and trust.

### Quantum Computing

Future quantum optimization algorithms could help restaurants optimize large-scale food preparation schedules, inventory distribution, and delivery routes.

These technologies are potential future extensions and are not implemented in the current CampusBite application.

---

## 17. Project Structure

```text
CampusBite/
│
├── README.md
│
├── CampusBite.h
├── CampusBite.cpp
├── CampusBiteTest.cpp
│
├── UML/
│   └── CampusBite_UML.png
│
├── Presentation/
│   ├── CampusBite_Screenshot.png
│   └── CampusBite_Presentation.pptx
│
└── ACCA_Poster/
    └── CampusBite_Poster.png
```

---

## 18. What I Learned

Through this project, I practiced applying object-oriented programming concepts to a practical application.

I gained experience with:

- Designing
