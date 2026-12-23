#include <iostream>
using namespace std;

float result;

void processNum(float num1,float num2, char opType)
{
    switch (opType)
    {

    case '+':
        result = num1 + num2;
        cout << result;
        break;
    case '-':
        result = num1 - num2;
        cout << result;
        break;
    case '*':
        result = num1 * num2;
        cout << result;
        break;
    case '/':
        result = num1 / num2;
        cout << result;
        break;
    default:
        cout << "\n?ERROR?";
    
    }
}

int main()
{
    float num1,num2;
    char opType;

    cin >> num1 >> opType >> num2;
    processNum(num1,num2,opType);

    return 0;
}