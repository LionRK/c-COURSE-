#include <iostream>
using namespace std;

void showOnScreen()
{
    cout << "Please enter N(number) to get N to 1 : ";

}

int readNumber()
{
    unsigned short number;
    cin >> number;

    return number;
}

void NToOne (unsigned short N)
{
    while(N >= 1)
    {
        cout << endl << N;
        N--;
    }
}

void process()
{
    showOnScreen();
    NToOne (readNumber());
}

int main()
{
    process();

    return 0;
}