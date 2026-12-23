#include <iostream>
#include <cmath> 
using namespace std;

const float PI = 3.14159;

float circleArea(float diameter)
{
    return (PI * pow(diameter, 2)) / 4;
}

int main()
{
    cout << "**********This program for calculate circle area through diameter**********\n\n";

    float diameter;

    cout << "Please enter the diameter of circle : ";
    cin >> diameter;
    
    cout << "\nThe area of the circle is : " << circleArea(diameter);
    cout << endl << "The area of the circle by ceil is : " << ceil(circleArea(diameter));


    return 0;
}