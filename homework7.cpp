//"I pledge my honor that I have abided by the stevens honor system - Adithya Pillai"
#include <iostream>
#include <iomanip>

using namespace std;

class VendingMachine {
    public:

    int spriteStock = 10;
    double spritePrice = 1.25;
    int waterStock = 10;
    double waterPrice = 1.00;
    int cokeStock = 10;
    double cokePrice = 1.50;
    int gumStock = 8;
    double gumPrice = 0.75;

    void showMenu() {
        cout << "\nMenu:" << endl;
        cout << "1. Sprite $ " << spritePrice << " stock: " << spriteStock << endl;
        cout << "2. Water $ " << waterPrice << " stock: " << waterStock << endl;
        cout << "3. Coke $ " << cokePrice << " stock: " << cokePrice << endl;
        cout << "4. Gum $ " << gumPrice << " stock: " << gumStock << endl;
    }

    void dispense(int choice, double money) {
        double price = 0.0;
        int stock = 0;
        string name = "";

        switch (choice) {
            case 1:
                price = spritePrice;
                stock = spriteStock;
                name = "Sprite";
                break;
            case 2:
                price = waterPrice;
                stock = waterStock;
                name = "Water";
                break;
            case 3:
                price = cokePrice;
                stock = cokeStock;
                name = "Coke";
                break;
            case 4:
                price = gumPrice;
                stock = gumStock;
                name = "Gum";
                break;
            default:
                cout << "Invalid selection. Refunded $" << money << endl;
                return;
        }

        if (stock <= 0) {
            cout << "Sorry, " << name << " is out of stock." << endl;
            cout << "Refunding: $" << money << endl;
            return;
        }

        if (money < price) {
            cout << "Insufficient funds. " << endl;
            return;
        }

        switch (choice) {
            case 1: 
                spriteStock -= 1; 
                break;
            case 2: 
                waterStock -= 1; 
                break;
            case 3: 
                cokeStock -= 1; 
                break;
            case 4: 
                gumStock -= 1; 
                break;
        }

        double change = money - price;
        cout << "Dispensing " << name << endl;
        cout << "Your change: $" << change << endl;
    }
};

int main() {
    VendingMachine myMachine;
    int choice;
    double amount;

    while (true) {
        myMachine.showMenu();

        cout << "press 1-4 for item, or 0 to exit";
        cin >> choice;

        if (choice == 0) {
            break;
        }

        cout << "Insert money: $";
        cin >> amount;

        myMachine.dispense(choice, amount);
    }

    return 0;
}