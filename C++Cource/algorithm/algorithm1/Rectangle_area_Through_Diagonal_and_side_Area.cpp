#include <iostream>
#include <cmath>
using namespace std;

float rectangleArea(float diagonal, float sideArea)
{
    return sideArea * sqrt(pow(diagonal, 2) - pow(sideArea, 2));
}

int main()
{
    float diagonal, sideArea; 
    cout << "This program for calculate rectangle area through diagonal and side area of rectangle\n\n";
    cout << "Please enter side area of rectangle : ";
    cin >> sideArea;
    cout << "Please enter diagonal of rectangle : ";
    cin >> diagonal;


    cout << endl << "The arae of rectangle is : " << rectangleArea(diagonal, sideArea);
    return 0;
}