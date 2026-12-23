#include <iostream>
using namespace std;

string userName(string fname)
{
    return fname;
}

int main()
{

    string name;

    cout << "Enter your name : ";
    getline(cin, name);
    
    cout << userName(name);
    return 0;
}