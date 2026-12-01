## UML Class Diagram

```mermaid
classDiagram

    class Customer {
        -string customerName
        -string phoneNumber

        +Customer()
        +Customer(string name, string phone)
        +void setCustomerInfo(string name, string phone)
        +string getCustomerName() const
        +string getPhoneNumber() const
        +void display() const
    }

    class FoodItem {
        -const int foodID
        -string foodName
        -double price
        -int calories
        -int quantity

        +FoodItem()
        +FoodItem(int id, string name, double cost, int cal, int qty)
        +int getFoodID() const
        +string getFoodName() const
        +double getPrice() const
        +int getCalories() const
        +int getQuantity() const
        +void setQuantity(int qty)
        +void display() const
    }

    class Order {
        -Customer customer
        -FoodItem items[10]
        -int itemCount

        +Order()
        +void enterCustomerInfo()
        +void addFoodItem()
        +void displayOrder() const
        +int searchFoodItem(int id) const
        +void displayMostExpensive() const
        +void displayLeastExpensive() const
        +double calculateAveragePrice() const
        +void updateQuantity(int id, int newQuantity)
        +double calculateOrderTotal() const
        +void displayNutritionSummary() const
        +void displayEmergingTechnology() const
        +double calculateAverage(const double* ptr, int size) const
    }

    Order "1" *-- "1" Customer : HAS-A
    Order "1" *-- "0..10" FoodItem : HAS-A
