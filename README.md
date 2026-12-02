# 🍔 CampusBite 
## Restaurant Order & Nutrition System

**CSC2420 [DS2] – End-of-Semester Mega [Lab 3]**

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
- **Composition (HAS-A):** The 'Order' class contains 'Customer' and 'FoodItem' objects.
- **Fixed-Size Arrays:** Uses `FoodItem items[10]` to store up to 10 food items.
- **Pointers:** Demonstrates object pointers, pointer parameters.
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

### 1) Customer Class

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

### 2) FoodItem Class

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

### 3) Order Class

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

![CampusBite UML Class Diagram Draw.io PNG](/UML/)
![CampusBite UML Class Diagram Draw.io Link](
https://viewer.diagrams.net/?tags=%7B%7D&lightbox=1&viewer-ui=modern&highlight=0000ff&edit=_blank&layers=1&nav=1&title=Lab3-UML.drawio.png&dark=auto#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)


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
    ├── CampusBite_Screenshot.png
    └── CampusBite_Presentation.pptx

```

---

## 18. What I Learned

Through this project, I practiced applying object-oriented programming concepts to a practical application.

---
