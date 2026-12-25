#include <iostream>

enum enNumberType { Odd = 1, Even };

int readNumber()
{
    int number;
    std::cout << "\nEnter a number : ";
    std::cin >> number;

    return number;
}

enNumberType checkNumberType (int number)
{
    int result = number % 2;
    if (result == 0)
    {return enNumberType :: Even;}
    else
    {return enNumberType :: Odd;}
}

void printNumberType (enNumberType numberType , int number)
{
    if (numberType == enNumberType :: Even)
    {std::cout << "\nNumber " << number << " is even."; }
    else
    {std::cout << std::endl << "Number " << number << " is odd.";}

}

int main()
{
    int number = readNumber();
    printNumberType(checkNumberType(number),number);

    return 0;
}