#include <iostream>
using namespace std;

int commission;

void processCommission (int TotalSales)
{



    if (TotalSales >= 1000000)
    {
        commission = TotalSales * (1.0/100);
        cout << "\nThe commission percentage is " << commission;
    }
    else if (TotalSales < 1000000 && TotalSales >= 500000)
    {
        commission = TotalSales * (2.0/100);
        cout << "\nThe commission percentage is " << commission;
    }
    else if (TotalSales < 500000 && TotalSales >= 100000)
    {
        commission = TotalSales * (3.0/100);
        cout << "\nThe commission percentage is " << commission;
    }
    else if (TotalSales < 100000 && TotalSales >= 50000)
    {
        commission = TotalSales * (5.0/100);
        cout << "\nThe commission percentage is " << commission;
    }
    else
    {
        commission = TotalSales * (0.0/100);
        cout << "\nThe commission percentage is " << commission;
    }
}


int main()
{

    int TotalSales;

    cout << "Enter Total sales amount : ";
    cin >> TotalSales;

    processCommission(TotalSales);








    return 0;
}