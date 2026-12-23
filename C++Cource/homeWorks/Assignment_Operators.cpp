#include <iostream>
using namespace std;

int main()
{
    int firstNumber, secondNumber;
    cout << "Please enter the first number : ";
    cin >> firstNumber;
    cout << "Please enter the second number : ";
    cin >> secondNumber;

    cout << "\n" << firstNumber << " = " << secondNumber << " is " << (firstNumber == secondNumber);
    cout << "\n" << firstNumber << " != " << secondNumber << " is " << (firstNumber != secondNumber);
    cout << endl << firstNumber << " > " << secondNumber << " is " << (firstNumber > secondNumber);
    cout << "\n" << firstNumber << " < " << secondNumber << " is " << (firstNumber < secondNumber);
    cout << "\n" << firstNumber << " >= " << secondNumber << " is " << (firstNumber >= secondNumber);
    cout << endl << firstNumber << " <= " << secondNumber << " is " << (firstNumber <= secondNumber);
    return 0;
}
    