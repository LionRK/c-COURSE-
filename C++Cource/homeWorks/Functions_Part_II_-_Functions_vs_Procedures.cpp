#include <iostream>
using namespace std;

int fnSum()
{
    int num1, num2;
    cout << "Please enter first number : ";
    cin >> num1;
    cout << "\nPlease enter second number : ";
    cin >> num2;
    cout << "****************************************\n";
    return num1 + num2;
}

void prSum()
{
    int num1, num2;
    cout << "Please enter first number : ";
    cin >> num1;
    cout << "\nPlease enter second number : ";
    cin >> num2;
    cout << "****************************************\n";
    cout << num1 + num2;
}

int main()
{
    cout << fnSum() << endl;
    prSum();
    return 0;
}