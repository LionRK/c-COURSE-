#include <iostream>
#include <cmath>
using namespace std;

const int secondsPerDay = 24 * pow(60, 2);
const short secondsPerHour = pow(60, 2);


float secondsToDays(float seconds)
{
    return seconds / secondsPerDay;
}



float secondsToHours(float seconds)
{
    return ((secondsToDays(seconds) - floor(secondsToDays(seconds))) * secondsPerDay) / secondsPerHour ; 
}

float secondsToMinutes(float seconds)
{
    return ((secondsToHours(seconds) - floor (secondsToHours(seconds))) * secondsPerHour) / 60;
}

float modSeconds(float seconds)
{
    return (secondsToMinutes(seconds) - floor(secondsToMinutes(seconds))) * 60;
}

int main()
{
    float seconds, minutes, hours, days, empty;
    
    
    
    cout << "**********This program for calculate seconds and changes it do days and hours and minutes and seconds**********\n\n";

    cout << "Please enter number of seconds : ";
    cin >> seconds;

    cout << "\nThe all time to days is : " << secondsToDays(seconds) << " days";
    cout << endl << "The number of days is : " << floor(secondsToDays(seconds)) << " days";
    cout << "\nThe number of days by round is : " << round(secondsToDays(seconds)) << " days";

    cout << "\n\nThe all time to hours is : " << secondsToHours(seconds) << " hours";
    cout << "\nThe number of hours is : " << floor(secondsToHours(seconds)) << " hours";
    cout << endl << "The number of hours by round is : " << round(secondsToHours(seconds)) << " hours";

    cout << "\n\nThe all time to minutes is : " << secondsToMinutes(seconds) << " minutes";
    cout << "\nThe number of minutes is : " << floor(secondsToMinutes(seconds)) << " minutes";
    cout << endl << "The number of minutes by round is : " << round(secondsToMinutes(seconds)) << " minutes";

    cout << "\n\nThe all time to seconds : " << modSeconds(seconds) << " seconds";
    cout << "\nThe number of seconds is : " << floor(modSeconds(seconds)) << " seconds";
    cout << endl << "The number of seconds is : " << round(modSeconds(seconds)) << " seconds";
    return 0;
}