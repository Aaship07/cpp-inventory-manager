#include <iostream>
#include <string>
#include <vector> 
#include <fstream>
using namespace std;

class Product {
public:
    int id;
    string name;
    double price;
    int quantity;
};
void addProduct(vector<Product> &inventory) {
    Product p;
    cout << "Enter ID: ";
    cin >> p.id;
    cout << "Enter Name: ";
    cin >> p.name;
    cout << "Enter Price: ";
    cin >> p.price;

    if (cin.fail()) {
        cout << "Invalid price entered. Product not added.\n";
        cin.clear();
        cin.ignore(1000, '\n');
        return;
    }

    cout << "Enter Quantity: ";
    cin >> p.quantity;

    inventory.push_back(p);
    cout << "Product added successfully!\n";
}
void viewProducts(vector<Product> &inventory) {
    if (inventory.empty()) {
        cout << "No products in inventory.\n";
        return;
    }
    for (int i = 0; i < inventory.size(); i++) {
        cout << "ID: " << inventory[i].id 
             << ", Name: " << inventory[i].name 
             << ", Price: " << inventory[i].price 
             << ", Qty: " << inventory[i].quantity << endl;
    }
}
void deleteProduct(vector<Product> &inventory, int idToDelete) {
    for (int i = 0; i < inventory.size(); i++) {
        if (inventory[i].id == idToDelete) {
            inventory.erase(inventory.begin() + i);
            cout << "Product deleted successfully!\n";
            return;
        }
    }
    cout << "Product not found.\n";
}
void saveToFile(vector<Product> &inventory) {
    ofstream outFile("inventory.txt");
    for (int i = 0; i < inventory.size(); i++) {
        outFile << inventory[i].id << " " 
                << inventory[i].name << " " 
                << inventory[i].price << " " 
                << inventory[i].quantity << "\n";
    }
    outFile.close();
    cout << "Data saved to file!\n";
}

void loadFromFile(vector<Product> &inventory) {
    ifstream inFile("inventory.txt");
    Product p;
    while (inFile >> p.id >> p.name >> p.price >> p.quantity) {
        inventory.push_back(p);
    }
    inFile.close();
}
int main() {
    vector<Product> inventory;
    loadFromFile(inventory);
    int choice;

    do {
        cout << "\n--- Inventory Management System ---\n";
        cout << "1. Add Product\n";
        cout << "2. View Products\n";
        cout << "3. Delete Product\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        if (choice == 1) {
            addProduct(inventory);
        } else if (choice == 2) {
            viewProducts(inventory);
        } else if (choice == 3) {
            int id;
            cout << "Enter ID to delete: ";
            cin >> id;
            deleteProduct(inventory, id);
        } else if (choice == 4) {
            saveToFile(inventory);  
            cout << "Exiting program. Goodbye!\n";
        } else {
            cout << "Invalid choice, try again.\n";
        }

    } while (choice != 4);

    return 0;
}

    