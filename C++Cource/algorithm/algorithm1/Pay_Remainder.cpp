#include <iostream>
using namespace std;

int main()
{
    float totalBill, cashPaid, payRemainder;

    cout << "**********This program for calculate pay remainder**********\n\n";
    cout << "Please enter the total bill : ";
    cin >> totalBill;
    cout << "Please enter the cash paid : ";
    cin >> cashPaid;

    payRemainder = cashPaid - totalBill;

    cout << endl <<"The pay remainder is : " << payRemainder ;

    return 0;
}