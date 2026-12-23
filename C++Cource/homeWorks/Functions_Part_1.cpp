#include <iostream>
using namespace std;

void cardInfo()
{
    cout << "Name: Mohammed Abu-Hadhoud.";
    cout << "\nAge : 44 Years.";
    cout << "\nCity : Amman.";
    cout << endl << "Country: Jordan.";
}

void squareOfStars()
{
    cout << "********\n********\n********" << endl << "********";
}

void iLovePrograming()
{
    cout << "I Love Programming!\n\n";
    cout << "I promise to be the best developer ever!\n" << endl;
    cout << "I know it will take some time to practice, but I will achieve my goal.\n\n";
    cout << "Best Regards,\nMohammed Abu-Hahdoud.";
}

void HByStars()
{
    cout << "*   *\n*   *\n*****\n*   *" << endl << "*   *";
}

void newLine()
{
    cout << endl;
}

int main()
{
    cardInfo();
    newLine();
    iLovePrograming();
    newLine();
    squareOfStars();
    newLine();
    HByStars();
    return 0;
}