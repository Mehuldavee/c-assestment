#include <iostream>
using namespace std;

class FoodOrder {
public:
    string customerName;
    int choice, subChoice, quantity;
    int price = 0;
    char again;

   
    void showMenu() {
        cout << "\nWhat would you like to order?\n";
        cout << "-------- Menu --------\n";
        cout << "1) Pizzas\n";
        cout << "2) Burgers\n";
        cout << "3) Sandwich\n";
        cout << "4) Rolls\n";
        cout << "5) Biryani\n";
        cout << "Please Enter your Choice: ";
        cin >> choice;
    }

   
    void takeOrder() {
        switch (choice) {
        case 1:
            cout << "\n1) Margherita Pizza Rs.250";
            cout << "\n2) Farmhouse Pizza Rs.350";
            cout << "\nPlease Enter Pizza Choice: ";
            cin >> subChoice;

            price = (subChoice == 1) ? 250 : 350;
            break;

        case 2:
            cout << "\n1) Veg Burger Rs.120";
            cout << "\n2) Cheese Burger Rs.180";
            cout << "\nPlease Enter Burger Choice: ";
            cin >> subChoice;

            price = (subChoice == 1) ? 120 : 180;
            break;

        case 3:
            cout << "\n1) Club Sandwich Rs.240";
            cout << "\n2) Veg Crispy Sandwich Rs.160";
            cout << "\n3) Extreme Veg Sandwich Rs.100";
            cout << "\nPlease Enter which Sandwich you would like to have: ";
            cin >> subChoice;

            if (subChoice == 1) price = 240;
            else if (subChoice == 2) price = 160;
            else price = 100;
            break;

        case 4:
            cout << "\n1) Veg Roll Rs.120";
            cout << "\n2) Paneer Roll Rs.150";
            cout << "\nPlease Enter Roll Choice: ";
            cin >> subChoice;

            price = (subChoice == 1) ? 120 : 150;
            break;

        case 5:
            cout << "\n1) Veg Biryani Rs.220";
            cout << "\n2) Hyderabadi Biryani Rs.280";
            cout << "\nPlease Enter Biryani Choice: ";
            cin >> subChoice;

            price = (subChoice == 1) ? 220 : 280;
            break;

        default:
            cout << "Invalid Choice!";
        }

        cout << "Please Enter Quantity: ";
        cin >> quantity;
    }

 
    void generateBill() {
        int total = price * quantity;

        cout << "\n--------- Your Order ---------\n";
        cout << "Your Total Bill is: Rs." << total << endl;
        cout << "Your Order will be delivered in 40 Minutes\n";
        cout << "Thank you for Ordering from Tops Tech Fast Food\n";
    }
};

int main() {
    FoodOrder order;

    cout << "------ Tops Tech Fast Food ------\n";
    cout << "Please Enter Your Name: ";
    getline(cin, order.customerName);

    cout << "Hello " << order.customerName << endl;

    do {
        order.showMenu();
        order.takeOrder();
        order.generateBill();

        cout << "\nWould you like to order anything else? Y / N : ";
        cin >> order.again;

    } while (order.again == 'Y' || order.again == 'y');

    cout << "\nThank You! Visit Again \n";
    return 0;
}
