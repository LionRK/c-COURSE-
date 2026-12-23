#include <iostream>
using namespace std;

void dayWeek (unsigned int numDay)
{
    switch (numDay)
    {
 
    case 1:
        cout << "Its sunday";
        break;
    case 2:
        cout << "Its monday";
        break;
    case 3:
        cout << "Its tuesday";
        break;
    case 4:
        cout << "Its wednesday";
        break;
    case 5:
        cout << "Its thursday";
        break;
    case 6:
        cout << "Its friday";
        break;
    case 7:
        cout << "Its saturday";
        break;
    default :
        cout << "\nfuck you";
    
    }
    
}

int main()
{
    unsigned int numDay;

    cout << "Enter a number to convernt it to day of week : ";
    cin >> numDay;

    dayWeek(numDay);

    return 0;
}