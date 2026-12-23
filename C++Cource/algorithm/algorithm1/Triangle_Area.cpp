#include <iostream>
using namespace std;

int main()
{
    cout << "**********This program calculates the area of a triangle.**********\n";
    float base, height, area;

    cout << "Please enter the base of the triangle : ";
    cin >> base;
    cout << "Please enter the height of the triangle : ";
    cin >> height;

    area = (base * height) / 2;

    cout << "The area of the triangle is : " << area << endl;
    return 0;
}