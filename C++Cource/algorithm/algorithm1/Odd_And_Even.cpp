#include <iostream>
using namespace std;

string evenAndOdd(int modOfNum)
{

return (modOfNum % 2 == 0) ? "Even" : "Odd";
}

int main()
{
    int num;

    cout << "Enter a namber :";
    cin >> num;

    cout << "\n" << evenAndOdd(num);
    return 0;
}
