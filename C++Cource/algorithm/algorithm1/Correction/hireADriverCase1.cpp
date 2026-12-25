#include <iostream>


struct stInfo 
{
    int age;
    bool hasDrivingLicense;
};

stInfo readInfo()
{
    std::string condion;
    stInfo info;
    std::cout << "\nEnter your age : ";
    std::cin >> info.age;
    std::cout << std::endl << "Do you have a driving License (yes or no) : ";
    std::cin >> condion;
    if (condion == "yes")
    {info.hasDrivingLicense = true;}
    else if(condion == "no")
    {info.hasDrivingLicense = false;}

    return info;
}

bool isAccepted (stInfo info)
{
    if (info.age >= 21 && info.hasDrivingLicense == true)
    {return true;}
    else
    {return false;}

}

void printResult (stInfo info)
{
    if (isAccepted (info))
    {std::cout << std::endl << "Hired!\n";}
    else
    {std::cout << std::endl << "Rejected\n";}
}

int main()
{
    printResult(readInfo());

    return 0;
}