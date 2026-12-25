#include <iostream>
using namespace std;

int readNumbers()
{
    int number[3];
    std::cout << "\nEnter a frist number: ";
    std::cin >> number[0];
    std::cout << "\nEnter a frist number: ";
    std::cin >> number[1];
    std::cout << "\nEnter a frist number: ";
    std::cin >> number[2];

    return number[0],number[1],number[2];
}
float calculateSumOfNumber(int number[])
{
    
    
    return number[0] + number[1] + number[2];
 

}

void printResults(int &number[])
{
    std::string results =  "\nSum of number " + std::to_string(number[0]) + " and " + std::to_string(number[1]) + "and" + std::to_string(number[2]) + " is " + std::to_string(calculateSumOfNumber(number));
    std::cout << results << std::endl;
}



int main(){printResults(readNumbers());return 0;}