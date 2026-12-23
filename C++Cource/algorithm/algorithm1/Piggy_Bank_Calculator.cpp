#include <iostream>
using namespace std;

int main()
{
    unsigned int pennies, nickels, dimes;
    unsigned short quarters, dollars;
    float total;

    cout << "**********This program for calculating the total amount of money in a piggy bank**********\n\n";

    cout << "Please enter the number of pennies : ";
    cin >> pennies;
    cout << "Please enter the number of nickels : ";
    cin >> nickels;
    nickels = nickels * 5;
    cout << "Please enter the number of dimes : ";
    cin >> dimes;
    dimes = dimes * 10;
    cout << "Please enter the number of quarters : ";
    cin >> quarters;
    quarters = quarters * 25;
    cout << "Please enter the number of dollars : ";
    cin >> dollars;
    dollars = dollars * 100;

    total = pennies + nickels + dimes + quarters + dollars;

    cout << "\nYou have " << total << " pennies.";
    cout << endl << "You have " << total / 100 << " dollars.";



    return 0;
}