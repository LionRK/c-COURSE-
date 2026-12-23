#include <iostream>
#include <cmath>
using namespace std;

const float PI = 3.14159;

float circleArea(float r)
{
    return PI * pow(r, 2);
}

int main()
{
    float r;
    
    cout << "This program for calculate circle area\n\n";
    cout << "Please enter r of circle : ";
    cin >> r;


    cout << endl << "The area of circle is : " << circleArea(r);
    cout << endl << "The area of circle by ciel is : " << ceil(circleArea(r));

    return 0;
}