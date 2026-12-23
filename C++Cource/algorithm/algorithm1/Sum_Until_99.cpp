#include <iostream>
using namespace std;

void showOnScreen()
{
    cout << "Enter numbers to sum. Enter -99 to finish: " << endl;
}
void sumUntil99()
{
    int number = 0;
    int sum = 0;

    cout << "Enter a number: ";
    cin >> number;

    while (number != -99)
    {
        sum += number;

        cout << "Enter a number: ";
        cin >> number;
    }

    cout << "The sum of these numbers is: " << sum << endl;
}
void process()
{
    showOnScreen();
    sumUntil99();

}
int main()
{

    process();

    return 0;
}