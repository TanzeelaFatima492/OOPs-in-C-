Certainly! Here's an example of a stock management system implemented using object-oriented programming in C++:
	
```cpp
#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Item {
private:
    string name;
    int quantity;

public:
    Item(const string& itemName, int itemQuantity) : name(itemName), quantity(itemQuantity) {}

    string getName() const {
        return name;
    }

    int getQuantity() const {
        return quantity;
    }

    void setQuantity(int newQuantity) {
        quantity = newQuantity;
    }
};

class StockManagementSystem {
private:
    vector<Item> items;

public:
    void addItem(const string& name, int quantity) {
        Item newItem(name, quantity);
        items.push_back(newItem);
    }

    void removeItem(const string& name) {
        auto item = find_if(items.begin(), items.end(), [&](const Item& i) { return i.getName() == name; });

        if (item != items.end()) {
            items.erase(item);
            cout << "Item " << name << " has been removed." << endl;
        } else {
            cout << "Item " << name << " not found." << endl;
        }
    }

    void updateQuantity(const string& name, int newQuantity) {
        auto item = find_if(items.begin(), items.end(), [&](const Item& i) { return i.getName() == name; });

        if (item != items.end()) {
            item->setQuantity(newQuantity);
            cout << "Quantity for item " << name << " has been updated to " << newQuantity << "." << endl;
        } else {
            cout << "Item " << name << " not found." << endl;
        }
    }

    void printItems() const {
        for (const auto& item : items) {
            cout << "Item name: " << item.getName() << ", Quantity: " << item.getQuantity() << endl;
        }
    }
};

int main() {
    StockManagementSystem stockSystem;

    stockSystem.addItem("Item1", 10);
    stockSystem.addItem("Item2", 5);
    stockSystem.printItems();

    stockSystem.updateQuantity("Item1", 20);
    stockSystem.printItems();

    stockSystem.removeItem("Item2");
    stockSystem.printItems();

    return 0;
}
```

In this code, we have two classes: `Item` and `StockManagementSystem`. The `Item` class represents an individual item in the stock system. It has properties like the item name and quantity.

The `StockManagementSystem` class is responsible for managing the stock items. It maintains a vector of `Item` objects and provides methods to add, remove, and update the quantity of items. Additionally, it also has a method to print the current items and their quantities.

In the `main` function, we create an instance of the `StockManagementSystem` class and perform some operations, such as adding items, updating quantities, and removing items. The `printItems` method is then used to display the updated list of items and their quantities.

Feel free to modify and expand this code to suit your specific requirements for a stock management system.

