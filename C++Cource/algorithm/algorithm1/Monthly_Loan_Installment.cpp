#include <iostream>
using namespace std;

int main()
{
    unsigned int loanAmount, monthlyPayment;
    unsigned short loanInstallmentMonths;

    cout << "**********This program for calculate monthly installment amount you need for complete your loan amount**********\n\n";

    cout << "Please enter your loan amount : ";
    cin >> loanAmount;

    cout << "Please, How many months you need to settle the loan : ";
    cin >> loanInstallmentMonths;

    monthlyPayment = loanAmount / loanInstallmentMonths;
    

    cout << endl << "You need " << monthlyPayment << " monthly payment.";


    return 0;
}