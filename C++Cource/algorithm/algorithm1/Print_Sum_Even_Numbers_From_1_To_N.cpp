#include <iostream>
using namespace std;

void showOnScreen()
{
    cout << "Enter a number for sum of even numbers in this number : ";
}
unsigned short readNumber()
{
    unsigned short number;
    cin >> number;

    return number;
}
void sumEvenN(unsigned short N)
{
    int result = 0;
    int i = 0;
    while (i <= N)
    {
        result = result + i;
        i = i + 2;
    }
    cout << endl << "The result is : " << result;
}
void process()
{
    showOnScreen();
    sumEvenN (readNumber());
}

int main()
{

    process();

    return 0;
}