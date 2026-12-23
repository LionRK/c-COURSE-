#include <iostream>
using namespace std;

int main()
{
    int result = 0;
    for (int i = 1;i <=5;i++)
    {
        
        int number;
        cout << "Enter a number under 50 for sum : ";
        cin >> number;

        if (number >= 50)
        {
            continue;
        }
        result = result + number;
    }
    cout << result;



    return 0;
}