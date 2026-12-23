#include <iostream>
using namespace std;

void readMN(int &number, int &powerM)
{
    cout << "This program for calculate power of number\n\n";

    cout << "Please enter a number : ";
    cin >> number;
    cout << "Please enter the power of number : ";
    cin >> powerM;
}

int pow(int num, int powerM)
{
    int result = 1;
    int i = 0;

    while (i < powerM )
    {
        result = result * num;
        ++i;
    }

    return result;
}

void process()
{
    int number, powerM;
    readMN(number, powerM);

    cout << "\nThe result is : " << pow(number, powerM);
}

int main()
{
    process();

    return 0;
}