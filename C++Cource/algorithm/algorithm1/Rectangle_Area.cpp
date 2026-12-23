#include <iostream>
using namespace std;

float rectangleArea(float length, float width)
{
    return length * width;
}

int main()
{
    float lengthOfRectangle;
    float widthOfRectangle;
    cout << "**********This program for calculate rectangle area**********\n\n";


    cout << "Plaese enter length of rectangle : ";
    cin >> lengthOfRectangle;
    cout << "Plaese enter width of rectangle : ";
    cin >> widthOfRectangle;

    cout << endl << "The area of rectangle is : " << rectangleArea(lengthOfRectangle, widthOfRectangle);

    return 0;
}