#include <iostream>
using namespace std;

int main()
{
    int balance = 7000;
    unsigned short int PIN = 1234;
    unsigned short int userPIN;
    unsigned short use = 3;

    cout << "Enter your PIN (The PIN has 4 number slots) : ";
    cin >> userPIN;
    while (use > 1 && userPIN != PIN)
    {
        cout << "\nYour PIN is incorrect.";
        use --;
        cout << endl << "Try agian PIN is worng you have " << use << " left : ";       
        cin >> userPIN;
    
        
    
    }
    if (userPIN == PIN)
    {
        cout << "\nYour PIN is correct :\n";
        cout << "Your balance is : " << balance << endl;
    }
    else
    {
        cout << "The card is locked!";
    }

    return 0;
}