#include <iostream>
using namespace std;

void showOnScreen()
{
    cout << "Please enter N(number) to get 1 to N : ";

}

int readNumber()
{
    unsigned short number;
    cin >> number;

    return number;
}

void oneToN (unsigned short N)
{
    int i = 1;
    while(i <= N)
    {
        cout << endl << i;
        i++;
    }
}

void process()
{
    showOnScreen();
    oneToN (readNumber());
}

int main()
{
    process();

    return 0;
}