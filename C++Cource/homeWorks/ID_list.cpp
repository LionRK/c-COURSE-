#include <iostream>
#include <string>
using namespace std;

enum enGender
{
    male = 1, female = 2
};

enum enMarried
{
    single = 0, married = 1
};

struct stAdress
{
    string city;
    string country;
    string road;
};

struct stContactInfo
{
    long long phone;
    string gmail;
    string facebook;
    stAdress adress;
};

struct stSalary
{
    int monthly;
    int yearly;
};

struct ID
{
    string name;
    unsigned short age;
    stSalary salary;
    stContactInfo contactInfo;
    short gander;
    int isMarried;
    enGender Gender;
    enMarried married;
};

void readData(ID data[])
{
    cin.clear();

    cout << "Enter your name: ";
    getline(cin, data[0].name);

    cout << "Enter your age: ";
    cin >> data[0].age;
    cin.ignore(1000, '\n');

    cout << "Enter your city: ";
    getline(cin, data[0].contactInfo.adress.city);

    cout << "Enter your country: ";
    getline(cin, data[0].contactInfo.adress.country);

    cout << "Enter your road: ";
    getline(cin, data[0].contactInfo.adress.road);

    cout << "Enter your monthly salary: ";
    cin >> data[0].salary.monthly;
    
    data[0].salary.yearly = data[0].salary.monthly * 12;

    cout << "Enter your gender (1 for male and 2 for female): ";
    cin >> data[0].gander;
    data[0].Gender = (enGender)data[0].gander;

    cout << "Are you married (0 for single and 1 for married): ";
    cin >> data[0].isMarried;
    data[0].married = (enMarried)data[0].isMarried;

    cout << "Enter your phone number: ";
    cin >> data[0].contactInfo.phone;

    cout << "Enter your gmail: ";
    cin >> data[0].contactInfo.gmail;

    cin.ignore(1000, '\n');
    cout << "Enter your facebook: ";
    getline(cin, data[0].contactInfo.facebook);
    
    cout << endl;
}

void printData(ID data[])
{
    cout << "******************************\n";
    cout << "Name : " << data[0].name << "\n";
    cout << "Age : " << data[0].age << "\n";
    cout << "City : " << data[0].contactInfo.adress.city << endl;
    cout << "Country : " << data[0].contactInfo.adress.country << "\n";
    cout << "Road : " << data[0].contactInfo.adress.road << "\n";
    cout << "Monthly Salary : " << data[0].salary.monthly << "\n";
    cout << "Yearly Salary : " << data[0].salary.yearly << endl;
    cout << "Phone number : " << data[0].contactInfo.phone << "\n";
    cout << "Gmail : " << data[0].contactInfo.gmail << "\n";
    cout << "Facebook : " << data[0].contactInfo.facebook << endl;
    cout << "Gender : " << data[0].Gender << "\n";
    cout << "Married : " << data[0].isMarried << "\n";
    cout << "******************************\n";
}

int main()
{
    ID data[3];
    readData(data);
    printData(data);

    return 0;
}