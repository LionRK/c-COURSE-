#include <iostream>

enum enPassFail{pass = 1,fail = 2};

int readMark()
{
    int Mark ;
    std::cout << "Enter your Mark : ";
    std::cin >> Mark;

    return Mark;
}

enPassFail checkMark(int mark)
{
    if (mark >= 50){return enPassFail::pass;}
    else{return enPassFail::fail;}
}
void printResults (int Mark)
{
    if (checkMark(Mark) == enPassFail::pass)
    {std::cout << "\nYou passed!";}
    else
    {std::cout << "\nYou faild";}
}

int main(){printResults(readMark()); return 0;}