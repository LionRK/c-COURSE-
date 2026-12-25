#include <iostream>


struct stInfo 
{
    int age;
    bool hasDrivingLicense;
    bool hasRecommendation;
};

stInfo readInfo()
{
    std::string condion[2];
    stInfo info;
    std::cout << "\nEnter your age : ";
    std::cin >> info.age;
    std::cout << std::endl << "Do you have a driving License (yes or no) : ";
    std::cin >> condion[0];
    std::cout << "\nDo you have a recommendation (yes or no) : ";
    std::cin >> condion[1];
    if (condion[0] == "yes")
    {info.hasDrivingLicense = true;}
    else if(condion[0] == "no")
    {info.hasDrivingLicense = false;}
    if (condion[1] == "yes")
    {info.hasRecommendation = true;}
    else if(condion[1] == "no")
    {info.hasRecommendation = false;}
    
    

    return info;
}

bool isAccepted (stInfo info)
{
    if (info.age >= 21 && info.hasDrivingLicense == true || info.hasRecommendation == true)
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