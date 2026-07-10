#include <iostream>
#include <vector>
using namespace std;

class Product {
public:
    int id;
    string name;
    int quantity;
    float price;
};

vector<Product> products;

void addProduct() {
    Product p;
    cout << "\nEnter Product ID: ";
    cin >> p.id;
    cin.ignore();

    cout << "Enter Product Name: ";
    getline(cin, p.name);

    cout << "Enter Quantity: ";
    cin >> p.quantity;

    cout << "Enter Price: ";
    cin >> p.price;

    products.push_back(p);
    cout << "Product Added Successfully!\n";
}

void viewProducts() {
    if (products.empty()) {
        cout << "\nNo Products Available!\n";
        return;
    }

    cout << "\n------ Product List ------\n";
    for (int i = 0; i < products.size(); i++) {
        cout << "ID: " << products[i].id << endl;
        cout << "Name: " << products[i].name << endl;
        cout << "Quantity: " << products[i].quantity << endl;
        cout << "Price: " << products[i].price << endl;
        cout << "--------------------------\n";
    }
}

void searchProduct() {
    int id;
    cout << "\nEnter Product ID: ";
    cin >> id;

    for (int i = 0; i < products.size(); i++) {
        if (products[i].id == id) {
            cout << "\nProduct Found!\n";
            cout << "Name: " << products[i].name << endl;
            cout << "Quantity: " << products[i].quantity << endl;
            cout << "Price: " << products[i].price << endl;
            return;
        }
    }

    cout << "Product Not Found!\n";
}

void updateProduct() {
    int id;
    cout << "\nEnter Product ID to Update: ";
    cin >> id;

    for (int i = 0; i < products.size(); i++) {
        if (products[i].id == id) {
            cout << "Enter New Quantity: ";
            cin >> products[i].quantity;

            cout << "Enter New Price: ";
            cin >> products[i].price;

            cout << "Product Updated Successfully!\n";
            return;
        }
    }

    cout << "Product Not Found!\n";
}

void deleteProduct() {
    int id;
    cout << "\nEnter Product ID to Delete: ";
    cin >> id;

    for (int i = 0; i < products.size(); i++) {
        if (products[i].id == id) {
            products.erase(products.begin() + i);
            cout << "Product Deleted Successfully!\n";
            return;
        }
    }

    cout << "Product Not Found!\n";
}

int main() {
    int choice;

    do {
        cout << "\n====== INVENTORY MANAGEMENT SYSTEM ======\n";
        cout << "1. Add Product\n";
        cout << "2. View Products\n";
        cout << "3. Search Product\n";
        cout << "4. Update Product\n";
        cout << "5. Delete Product\n";
        cout << "6. Exit\n";
        cout << "Enter Choice: ";
        cin >> choice;

        switch (choice) {
            case 1: addProduct(); break;
            case 2: viewProducts(); break;
            case 3: searchProduct(); break;
            case 4: updateProduct(); break;
            case 5: deleteProduct(); break;
            case 6: cout << "Thank You!\n"; break;
            default: cout << "Invalid Choice!\n";
        }

    } while (choice != 6);

    return 0;
}