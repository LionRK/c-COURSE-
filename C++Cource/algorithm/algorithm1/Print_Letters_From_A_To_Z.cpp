#include <iostream>
using namespace std;

void showOnScreen()
{

    cout << "Please enter 1 to get A-Z or enter 2 to get a-z : ";

}
int readChoice()
{
    int choice;
    cin >> choice;

    return choice;
}
void printLetter(int choice)
{

    switch (choice)
    {
        
        case 1:
        {
            int j = 65;
            while (j <= 90 && j >= 65)
            {
                cout << endl << char(j);
                j++;
            }

            break;
        }

        case 2:
        {
            int k = 97;
            while (k <= 122 && k >= 97)
            {
                cout << endl << char(k);
                k++;
            }
            break;
        }



        default:
        cout << endl <<"FUCK YOU";
    }
}
void process ()
{
    showOnScreen();
    printLetter(readChoice());
}

int main()
{
    process();

    return 0;
}
