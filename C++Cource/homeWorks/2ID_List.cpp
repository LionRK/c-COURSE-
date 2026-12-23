#include <iostream>
#include <string>
using namespace std;

enum enGender
{
    male = 1, female
};

enum enMarried
{
    single, married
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

void readData(ID &data)
{
    cin.clear();

    cout << "Enter your name: ";
    getline(cin, data.name);

    cout << "Enter your age: ";
    cin >> data.age;
    cin.ignore(1000, '\n');

    cout << "Enter your city: ";
    getline(cin, data.contactInfo.adress.city);

    cout << "Enter your country: ";
    getline(cin, data.contactInfo.adress.country);

    cout << "Enter your road: ";
    getline(cin, data.contactInfo.adress.road);

    cout << "Enter your monthly salary: ";
    cin >> data.salary.monthly;
    
    data.salary.yearly = data.salary.monthly * 12;

    cout << "Enter your gender (1 for male and 2 for female): ";
    cin >> data.gander;
    data.Gender = (enGender)data.gander;

    cout << "Are you married (0 for single and 1 for married): ";
    cin >> data.isMarried;
    data.married = (enMarried)data.isMarried;

    cout << "Enter your phone number: ";
    cin >> data.contactInfo.phone;

    cout << "Enter your gmail: ";
    cin >> data.contactInfo.gmail;

    cin.ignore(1000, '\n');
    cout << "Enter your facebook: ";
    getline(cin, data.contactInfo.facebook);
    
    cout << endl;
}
int readData(ID data[])
{
    int length;
    cout << "how much list you need 100 is max : "; 
    cin >> length;
    cout << endl;

    for (int i = 0; i < length;i++)
    {
        cout << "\nlist " << i + 1 << ":"; 
        readData(data[i]);
    }

    return length;

}


void printData(ID data)
{
    cout << "******************************\n";
    cout << "Name : " << data.name << "\n";
    cout << "Age : " << data.age << "\n";
    cout << "City : " << data.contactInfo.adress.city << endl;
    cout << "Country : " << data.contactInfo.adress.country << "\n";
    cout << "Road : " << data.contactInfo.adress.road << "\n";
    cout << "Monthly Salary : " << data.salary.monthly << "\n";
    cout << "Yearly Salary : " << data.salary.yearly << endl;
    cout << "Phone number : " << data.contactInfo.phone << "\n";
    cout << "Gmail : " << data.contactInfo.gmail << "\n";
    cout << "Facebook : " << data.contactInfo.facebook << endl;
    cout << "Gender : " << data.Gender << "\n";
    cout << "Married : " << data.isMarried << "\n";
    cout << "******************************\n";
}

void printData(ID data[],int length)
{
    for (int i = 0;i < length;i++)
    {
       cout << "\nlist " << i + 1 << ":";
       printData(data[i]); 
       cout << endl;
    }
}

int main()
{
    ID data[100];

    int length = readData(data);
    printData(data, length);

    return 0;
}