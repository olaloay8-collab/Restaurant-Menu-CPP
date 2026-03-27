#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

// تعريف هيكل الطبق
struct MenuItem {
    int id;
    string name;
    double price;
};

int main() {
    // تعريف القائمة
    MenuItem menu[10] = {
        {1, "Pizza Margerita", 12.50},
        {2, "Burger Beef", 8.75},
        {3, "Pasta Alfredo", 10.00},
        {4, "Chicken Shawarma", 5.50},
        {5, "Greek Salad", 6.25},
        {6, "Club Sandwich", 7.00},
        {7, "Steak Mushroom", 18.00},
        {8, "Fish & Chips", 14.50},
        {9, "Lentil Soup", 4.00},
        {10, "Ice Cream", 3.50}
    };

    cout << "--- Welcome to Our Restaurant ---" << endl;
    cout << left << setw(5) << "ID" << setw(20) << "Dish Name" << "Price ($)" << endl;
    cout << "------------------------------------------" << endl;
    
    for (int i = 0; i < 10; i++) {
        cout << left << setw(5) << menu[i].id 
             << setw(20) << menu[i].name 
             << menu[i].price << endl;
    }

int choice, quantity;
    double totalBill = 0;
    char addMore;

    do {
        cout << "\nEnter the ID of the dish you want to order: ";
        cin >> choice;
        if (choice >= 1 && choice <= 10) {
            cout << "How many portions of [" << menu[choice-1].name << "]? ";
            cin >> quantity;
    double itemTotal = menu[choice-1].price * quantity;
            totalBill += itemTotal;

            cout << "Added to cart: " << quantity << " x " << menu[choice-1].name 
                 << " = $" << fixed << setprecision(2) << itemTotal << endl;
        } else {
            cout << "Invalid ID! Please choose a number from 1 to 10." << endl;
        }

     
        cout << "\nWould you like to add another dish? (y/n): ";
        cin >> addMore;

    } while (addMore == 'y' || addMore == 'Y');
    cout << "\n==========================================" << endl;
    cout << "        YOUR FINAL BILL: $" << fixed << setprecision(2) << totalBill << endl;
    cout << "==========================================" << endl;
    cout << "   Thank you for ordering from us!   " << endl;
    cout << "==========================================" << endl;
    return 0;
}

