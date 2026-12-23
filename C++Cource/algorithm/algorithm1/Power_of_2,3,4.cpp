#include <iostream>
#include <cmath>
using namespace std;

float pow2(float num)
{
    return pow(num, 2);
}

float pow3 (float num)
{
    return pow(num, 3);
}

float pow4 (float num)
{
    return pow(num, 4);
}

int main ()
{
    float number ;

    cout << "**********This program for calculate your number power 2 and power 3 and power 4**********\n\n";
    cout << "Please enter a number for get result : ";
    cin >> number;

    cout << "\nYour number power 2 is : " << pow2(number);

    cout << "\nYour number power 2 by round is : " << round(pow2(number)) ;

    cout << endl << "Your number power 3 is : " << pow3(number) ;

    cout << "\nYour number power 3 by round is: " << round(pow3(number));

    cout << "\nYour number power 4 by round is : " << pow4(number) ;

    cout << "\nYour number power 4  is : " << round(pow4(number)) ;

    return 0;
}