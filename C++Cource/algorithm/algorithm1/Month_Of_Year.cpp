#include <iostream>
using namespace std;




void showOnScreen()
{
    cout << "Enter a number to convert it to a month of year : ";
}
int readNumOfMounth()
{
    unsigned short numTH;
    cin >> numTH;

    return numTH;
}

void numMounth(unsigned short numTH)
{

    switch (numTH)
    {
    case 1:
        cout << "Its January";
        break;
    case 2:
        cout << "Its February";
        break;
    case 3:
        cout << "Its March";
        break;
    case 4:
        cout << "Its April";
        break;
    case 5:
        cout << "Its May";
        break;
    case 6:
        cout << "Its June";
        break;
    case 7:
        cout << "Its July";
        break;
    case 8:
        cout << "Its August";
        break;
    case 9:
        cout << "Its September";
        break;
    case 10:
        cout << "Its October";
        break;
    case 11:
        cout << "Its November";
        break;
    case 12:
        cout << "Its December";
        break;
    
    default :
        cout << "\nfuck you";

    }
}

void process()
{
    showOnScreen();
    numMounth(readNumOfMounth());
}

int main ()
{

    process();
    
    return 0;
}