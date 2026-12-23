#include <iostream>
using namespace std;



void processGrade(unsigned short int grade)
{
    if (grade <= 100 && grade >= 90)
    {
        cout << "Your grade is A";
    }
    else if (grade <= 89 && grade >= 80)
    {
        cout << "Your grade is B";
    }
    else if (grade <= 79 && grade >= 70)
    {
        cout << "Your grade is C";
    }
    else if (grade <= 69 && grade >= 60)
    {
        cout << "Your grade is D";
    }
    else if (grade <= 59 && grade >= 50)
    {
        cout << "Your grade is E";
    }
    else if (grade <= 49 && grade >= 0)
    {
        cout << "Your grade is F";
    }
    else
    {
        cout << "FUCK YOUuuuuuuuuuuuuuuuuuuuuuuuuuuuuuuuuuuuuuuuuuuuuuuuuu";
    }
}

int main ()
{
    unsigned short int grade;
    
    cout << "Enter your grade : ";
    cin >> grade;
    cout << "\n";
    processGrade(grade);

    return 0;
}