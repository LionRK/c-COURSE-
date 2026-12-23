#include <iostream>
using namespace std;

int main()
{
    float billValue, totalBill;
    cout << "**********This program for calculate total bill by bill value and add service fee and sales tax**********\n\n";
    cout << "Please enter the bill value : ";
    cin >> billValue;

    totalBill = billValue * 1.10 * 1.16;

    cout << endl << "the total bill is : " << totalBill;

    return 0;
}