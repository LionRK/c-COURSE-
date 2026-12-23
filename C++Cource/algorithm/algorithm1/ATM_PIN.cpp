#include <iostream>
using namespace std;

int main()
{
    int balance = 7000;
    unsigned short int PIN = 1234;
    unsigned short int userPIN;
    cout << "Enter your PIN (The PIN has 4 number slots) : ";
    cin >> userPIN;

    if (userPIN == PIN)
    {
        cout << "\nYour PIN is correct :\n";
        cout << "Your balance is : " << balance << endl;
    }
    else
    {
        cout << "\nYour PIN is incorrect." << endl;
    }
}