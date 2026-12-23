#include <iostream>
using namespace std;



struct stDriver
{
    unsigned short age;
    bool hasDriverLisense;
};

void readData(stDriver &data)
{
    cin.clear();
    cout << "*******************************\n";
    cout << "Enter your age: ";
    cin >> data.age;
    cout << "\nDo you have a driver license? (1 for yes and 0 for no)";
    cin >> data.hasDriverLisense;
    
    

}
void processData(stDriver data)
{
    if (data.age >= 21 && data.hasDriverLisense == true)
    {
        cout << "\n\nYou are now hired as a driver.\n";
    }
    else
    {
        cout << "\n\nYou are rejected as a driver .\n";
    }
    cout << "\n*******************************";
}

int main()
{
    stDriver data;
    readData(data);
    processData(data);
    
    return 0;
}
