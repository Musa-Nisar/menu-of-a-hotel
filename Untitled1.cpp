#include <iostream>
using namespace std;

int main() {
    string item1, item2, item3;
    int price1 = 0, price2 = 0, price3 = 0;
    int choice1, choice2, choice3;
    int qty1, qty2, qty3;
    int total1, total2, total3, totalAmount;

    cout << "======= Menu =======\n";
    cout << "Press 1 for Burger      Rs.200\n";
    cout << "Press 2 for Rice        Rs.300\n";
    cout << "Press 3 for Pizza       Rs.500\n";
    cout << "Press 4 for Biryani     Rs.250\n";
    cout << "Press 5 for Sandwich    Rs.150\n";
    cout << "Press 6 for Fries       Rs.100\n";
    cout << "Press 7 for Cold Drink  Rs.80\n";
    cout << "====================\n\n";

    cout << "Enter your 1st choice: ";
    cin >> choice1;
    cout << "Enter quantity: ";
    cin >> qty1;

    if (choice1 == 1) { item1 = "Burger"; price1 = 200; }
    else if (choice1 == 2) { item1 = "Rice"; price1 = 300; }
    else if (choice1 == 3) { item1 = "Pizza"; price1 = 500; }
    else if (choice1 == 4) { item1 = "Biryani"; price1 = 250; }
    else if (choice1 == 5) { item1 = "Sandwich"; price1 = 150; }
    else if (choice1 == 6) { item1 = "Fries"; price1 = 100; }
    else if (choice1 == 7) { item1 = "Cold Drink"; price1 = 80; }

    cout << "Enter your 2nd choice: ";
    cin >> choice2;
    cout << "Enter quantity: ";
    cin >> qty2;

    if (choice2 == 1) { item2 = "Burger"; price2 = 200; }
    else if (choice2 == 2) { item2 = "Rice"; price2 = 300; }
    else if (choice2 == 3) { item2 = "Pizza"; price2 = 500; }
    else if (choice2 == 4) { item2 = "Biryani"; price2 = 250; }
    else if (choice2 == 5) { item2 = "Sandwich"; price2 = 150; }
    else if (choice2 == 6) { item2 = "Fries"; price2 = 100; }
    else if (choice2 == 7) { item2 = "Cold Drink"; price2 = 80; }

    cout << "Enter your 3rd choice: ";
    cin >> choice3;
    cout << "Enter quantity: ";
    cin >> qty3;

    if (choice3 == 1) { item3 = "Burger"; price3 = 200; }
    else if (choice3 == 2) { item3 = "Rice"; price3 = 300; }
    else if (choice3 == 3) { item3 = "Pizza"; price3 = 500; }
    else if (choice3 == 4) { item3 = "Biryani"; price3 = 250; }
    else if (choice3 == 5) { item3 = "Sandwich"; price3 = 150; }
    else if (choice3 == 6) { item3 = "Fries"; price3 = 100; }
    else if (choice3 == 7) { item3 = "Cold Drink"; price3 = 80; }

    total1 = price1 * qty1;
    total2 = price2 * qty2;
    total3 = price3 * qty3;
    totalAmount = total1 + total2 + total3;

    cout << "\n======= Bill Summary =======\n";
    cout << "Item 1: " << price1 << " x " << qty1 << " = " << total1 << "\n";
    cout << "Item 2: " << price2 << " x " << qty2 << " = " << total2 << "\n";
    cout << "Item 3: " << price3 << " x " << qty3 << " = " << total3 << "\n";
    cout << "\nTotal Amount to Pay: Rs." << totalAmount << "\n";

    return 0;
}
