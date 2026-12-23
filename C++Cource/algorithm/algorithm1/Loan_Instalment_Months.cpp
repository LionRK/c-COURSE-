#include <iostream>
using namespace std;

int main()
{
    unsigned int loanAmount, monthlyPayment, loanInstallmentMonths;

    cout << "**********This program for calculate how many months you need it for complte  loan amount**********\n\n";

    cout << "Please enter the your loan amount : ";
    cin >> loanAmount;
    cout << "Please enter the your monthly payment : ";
    cin >> monthlyPayment;

    loanInstallmentMonths = loanAmount / monthlyPayment;

    cout << endl << "You need " << loanInstalmentMonths << " month for complte yor loan amount";
    return 0;
}