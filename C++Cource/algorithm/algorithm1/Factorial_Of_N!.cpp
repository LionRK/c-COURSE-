#include <iostream>
using namespace std;

void showOnScreen()
{
    cout << "Enter a number for get factorial for this number : ";
}
unsigned int readNumber()
{
    int number;
    cin >> number;
    while (number < 0)
    {
        cout << "\nEnter postive numner : ";
        cin >> number;
    }

    return number;
}
void factorialN(unsigned int N)
{
    long long result = 1;
    int i = 1;
    while (i <= N)
    {
        result = result * i;
        i++;
    }
    cout << endl << "The result is : " << result;
}
void process()
{
    showOnScreen();
    factorialN (readNumber());
}

int main()
{

    process();

    return 0;
}