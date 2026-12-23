#include <iostream>
#include <string>
using namespace std;

typedef struct stString
{
    string longString;
    string firstStringNumber;
    string secondStringNumber;
}str;

int main()
{
    str strings;

    cout << "Please enter long string : ";
    getline(cin, strings.longString);

    cout << "\nPlease enter first number as string : ";
    cin >> strings.firstStringNumber;

    cout << "\nPlease enter second number as string : ";
    cin >> strings.secondStringNumber;

    cout << "**************************************************" << endl;

    cout << "The longth of long string is : " << strings.longString.length();
    cout << "\nCharacters at 0,2,4,7 are : " << strings.longString[0] << " " << strings.longString[2] << " " << strings.longString[4] << " " << strings.longString[7];
    cout << "\nConcatenating fist number and second number as string is : " << strings.firstStringNumber + strings.secondStringNumber;
    cout << endl << strings.firstStringNumber << " * " << strings.secondStringNumber << " = " << stoi(strings.firstStringNumber) * stoi(strings.secondStringNumber);
    return 0;
}