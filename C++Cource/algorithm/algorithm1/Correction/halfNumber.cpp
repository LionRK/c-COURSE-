#include <iostream>
#include <string>


int readNumber()
{
    int number;
    std::cout << "\nEnter a number : ";
    std::cin >> number;

    return number;
}

float calculateHalfNumber(int number)
{
    
    
    return (float)number / 2.0;
 

}

void printResults(int number)
{
    std::string results =  "\nHalf of " + std::to_string(number) + " is " + std::to_string(calculateHalfNumber(number));
    std::cout << results << std::endl;
}

int main(){printResults(readNumber());return 0;}