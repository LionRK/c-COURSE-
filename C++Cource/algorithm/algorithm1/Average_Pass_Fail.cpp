#include <iostream>
using namespace std;

struct stMarks
{
    unsigned short int mark1;
    unsigned short int mark2;
    unsigned short int mark3;
};

void readMarks(stMarks &mark)
{
    cin.clear();
    cout << "Enter your marks (chapter1, chapter2, chapter3) : ";
    cin >> mark.mark1 >> mark.mark2 >> mark.mark3;
}

void processMarks(stMarks mark)
{
    float averageMark = (mark.mark1 + mark.mark2 + mark.mark3) / 3;
    if (averageMark >= 50 && averageMark <= 100)
    {
        cout << "\nYou are passed the exam successfully.";
    }
    else
    {
        cout << "\nYou are failed the exam.";
    }
    cout << "\nYour average mark is : " << averageMark;
}

int main()
{
    stMarks mark;
    readMarks(mark);
    processMarks(mark);

}