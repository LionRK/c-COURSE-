#include <iostream>
#include <cmath>
using namespace std;

const float PI = 3.14159;

float circleArea(float triangleVerticalHeight, float triangleBase)
{
    return PI * pow (triangleBase, 2) / 4 *((2 * triangleVerticalHeight - triangleBase) / (2 * triangleVerticalHeight + triangleBase));
}

int main()
{
    float triangleVerticalHeight, triangleBase;
    cout << "**********This program for calculate circle area inscribed in an isosceles triangle**********\n\n";
    cout << "Please enetr the vertical height of the triangle : ";
    cin >> triangleVerticalHeight;
    cout << "Please enter the base of the triangle : ";
    cin >> triangleBase;

    cout << "\nThe area of your circle is " << circleArea(triangleVerticalHeight, triangleBase);
    cout << endl << "The area of your circle by floor is : " << floor(circleArea(triangleVerticalHeight, triangleBase));


    return 0;
}