#include <iostream>
using namespace std;

void readMarks(float marks[3])
{
    cout << "**********This program for get average for maks**********\n";
    cout << "Please enter the first mark : ";
    cin >> marks[0];
    cout << "Please enter the second mark : ";
    cin >> marks[1];
    cout << "Please enter the third mark : ";
    cin >> marks[2];
}

float calculateAverageMark(float marks[3])
{
    return (marks[0] + marks[1] + marks[2]) / 3;
}
void printAverageMark(float marks[3])
{
    float averageMark = calculateAverageMark(marks);
    cout << endl << "average of marks is " << averageMark;
}

int main()
    {
    float marks[3];
    readMarks(marks);
    printAverageMark(marks);
    return 0;
}