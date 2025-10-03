#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;


double futureInvestmentValue(double investmentAmount, double monthlyInterestRate, int years) {
    return investmentAmount * pow(1 + monthlyInterestRate, years * 12);
}

int main() {
    double investmentAmount, annualInterestRate;


    cout << "Enter investment amount: ";
    cin >> investmentAmount;

    cout << "Enter annual interest rate (e.g., 9 for 9%): ";
    cin >> annualInterestRate;


    double monthlyInterestRate = (annualInterestRate / 100.0) / 12;


    cout << setw(6) << "Years" << setw(20) << "Future Value" << endl;


    for (int years = 1; years <= 30; years++) {
        double futureValue = futureInvestmentValue(investmentAmount, monthlyInterestRate, years);
        cout << setw(6) << years << setw(20) << fixed << setprecision(2) << futureValue << endl;
    }

    return 0;
}