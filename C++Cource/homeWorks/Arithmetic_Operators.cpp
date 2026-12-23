#include <iostream>
using namespace std;

int main()
{
    short firstNumber, secondNumber;
    cout << "Please enter the first number : ";
    cin >> firstNumber;
    cout << "Please enter the second number : ";
    cin >> secondNumber;

    cout << endl << firstNumber << " + " << secondNumber << " = " << firstNumber + secondNumber << "\n";
    cout << endl << firstNumber << " - " << secondNumber << " = " << firstNumber - secondNumber << "\n";
    cout << endl << firstNumber << " * " << secondNumber << " = " << firstNumber * secondNumber << "\n";
    cout << endl << firstNumber << " / " << secondNumber << " = " << firstNumber / secondNumber << "\n";
    cout << endl << firstNumber << " % " << secondNumber << " = " << firstNumber % secondNumber << "\n";

    return 0;
}