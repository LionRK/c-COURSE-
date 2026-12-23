#include <iostream>
using namespace std;

int main()
{
    unsigned short int age;
    cout << "Enter your age : ";
    cin >> age;

    if (age >= 18 && age <= 45)
    {
        cout << "\nYour age is valid age.";
    }
    else
    {
        cout << "\nYour age is invalid age.";
    }
}