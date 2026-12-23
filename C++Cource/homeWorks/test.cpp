#include <iostream>
#include <chrono>
#include <thread>
using namespace std;
using namespace std::chrono_literals;

int main()
{
    for (;;)
    {
        std::this_thread::sleep_for(10s);
        cout << "potato ";
    }
    return 0;
}