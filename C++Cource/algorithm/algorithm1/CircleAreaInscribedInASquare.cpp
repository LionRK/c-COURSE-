#include <iostream>
#include <cmath>
using namespace std;

const float PI = 3.14159;

float circleArea(float squareSide)
{
    return (PI * pow(squareSide, 2)) / 4;
}

int main ()
{
    const float PI = 3.14159;
    float squareSide;
    cout << "**********This program for calculate circle area inscribed in a square**********\n\n";
    cout << "Please enter the side of sequare for calculate your circle area : ";
    cin >> squareSide;

    cout << "\nThe area of circle is : " << circleArea(squareSide);
    cout << endl << "The area of circle is by ceil : " << ceil(circleArea(squareSide));

    return 0;
}