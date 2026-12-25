#include <iostream> 
#include <string>


std::string readName()
{
    std::string name;
    std::cout << "\nPlease enter your name : ";
    getline(std::cin , name);

    return name;
}

void printName(std::string name)
{
    std::cout << "\nYour name is : " << name << std::endl ;

}

int main()
{
    printName(readName());

    return 0;
}