#include <iostream>
#include <cmath>
using namespace std;

const float PI = 3.14159;

float circleArea(float circumference)
{
    return pow(circumference, 2) / (4 * PI);
}

int main()
{
    float circumference;

    cout << "**********This program for calculate circle area along the your circumference**********\n\n";

    cout << "Please enter the circumference of your circle : ";
    cin >> circumference;


    cout << "\nThe area of your circle is : " << circleArea(circumference);
    cout << endl << "The area of your circle by floor : " << floor(circleArea(circumference));



    return 0;
}