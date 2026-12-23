#include <iostream>
#include <cmath>
using namespace std;

float totalTime(float days, float hours , float minutes, float seconds)
{
    return (days * 24 * pow(60, 2)) + (hours * pow(60, 2)) + (minutes * 60) + seconds;
}

int main()
{
    float days, hours, minutes, seconds;
    cout << "**********This program for calculate the task duration in seconds**********\n\n";

    cout << "Please enter the number of days : ";
    cin >> days;

    cout << "Please enter the number of hours : ";
    cin >> hours;

    cout << "Please enter the number of minutes : ";
    cin >> minutes;

    cout << "Please enter the number of seconds : ";
    cin >> seconds;


    cout << "The total of the time by seconds is " << totalTime(days, hours, minutes, seconds) << " seconds";
    cout << endl << "The total of the time by seconds and with round is " << round(totalTime(days, hours, minutes, seconds)) << " seconds";

    return 0;
}