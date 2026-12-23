#include <iostream>
#include <cmath>
using namespace std;

const float PI = 3.14159;

float circleArea(float triangleLength_A, float triangleLength_B, float triangleLength_C)
{
    float halfTriangleLength = (triangleLength_A + triangleLength_B + triangleLength_C) / 2;
    
    return PI * (pow(((triangleLength_A * triangleLength_B * triangleLength_C) / (4 * sqrt(halfTriangleLength * (halfTriangleLength - triangleLength_A) * (halfTriangleLength - triangleLength_B) * (halfTriangleLength - triangleLength_C)))), 2));
}

int main()
{
    float triangleLength_A, triangleLength_B, triangleLength_C;
    cout << "This program for calculate circle area described around an arbitary triangle\n\n";

    cout << "Please enter the length A of triangle : ";
    cin >> triangleLength_A;
    cout << "Please enter the length B of triangle : ";
    cin >> triangleLength_B;
    cout << "Please enter the length C of triangle : ";
    cin >> triangleLength_C;


    cout << "\nThe arae of your circle is : " << circleArea(triangleLength_A, triangleLength_B, triangleLength_C);
    cout << endl << "The area of circle by round is : " << round(circleArea(triangleLength_A, triangleLength_B, triangleLength_C));

    return 0;
}