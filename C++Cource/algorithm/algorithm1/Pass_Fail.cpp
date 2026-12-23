#include <iostream>
using namespace std;

int main()
{
    unsigned short int  mark;
    cout << "Enter your mark : ";
    cin >> mark;
    if (mark >= 50 && mark <= 100)
    {
        cout << "\nYou are passed the exam.";
    }
    else
    {
        cout << "\nYou are failed the exam.";
    }
}