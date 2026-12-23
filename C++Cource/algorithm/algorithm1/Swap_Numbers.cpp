#include <iostream>
using namespace std;

void swapNumbers(int &num1, int &num2)
{
    int temp = num1;
    num1 = num2;
    num2 = temp;
}

int main()
{
    cout << "**********This program for swap numbers**********\n";
    int firstNumber, secondNumber;

    cout << "Please enter the first number : ";
    cin >> firstNumber;
    cout << "Please enter the second number : ";
    cin >> secondNumber; 
    
    cout << "Before swapping:\n";
    cout << "The first number is : " << firstNumber << "\n";
    cout << "The second number is : " << secondNumber << "\n\n";

    swapNumbers(firstNumber, secondNumber);

    cout << "After swapping:\n";
    cout << "The first number is : " << firstNumber << "\n";
    cout << "The second number is : " << secondNumber << endl;

    return 0;
}