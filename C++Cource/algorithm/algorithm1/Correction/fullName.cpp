#include <iostream>
#include <string>
struct stInfo
{
    std::string fristName;
    std::string lastName;
};


stInfo readInfo()
{
    stInfo info;
    std::cout << "\nEnter your frist name : ";
    std::getline(std::cin, info.fristName);
    std::cout << std::endl << "Enter your last name : ";
    std::getline(std::cin , info.lastName);


    return info;
}

std::string getFullName(stInfo info)
{
    std::string fullName = info.fristName + " " + info.lastName;
    return fullName;
}

void printFullName(std::string fullName)
{
    std::cout << "\nYour full name is : " << fullName << std::endl;
}

int main()
{
    printFullName(getFullName(readInfo()));

    return 0;
}