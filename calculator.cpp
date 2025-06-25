#include <iostream>
#include <iomanip>
#include "calculator.h"

using namespace std;

// Constructor
Calculator::Calculator(double t_initialInvestment, double t_monthlyDeposit, double t_annualInterest, int t_numYears) {
    m_initialInvestment = t_initialInvestment;
    m_monthlyDeposit = t_monthlyDeposit;
    m_annualInterest = t_annualInterest;
    m_numYears = t_numYears;
}

// Setters
void Calculator::setInitialInvestment(double t_initialInvestment) {
    m_initialInvestment = t_initialInvestment;
}

void Calculator::setMonthlyDeposit(double t_monthlyDeposit) {
    m_monthlyDeposit = t_monthlyDeposit;
}

void Calculator::setAnnualInterest(double t_annualInterest) {
    m_annualInterest = t_annualInterest;
}

void Calculator::setNumYears(int t_numYears) {
    m_numYears = t_numYears;
}

// Generate Report Without Monthly Deposits
void Calculator::printReportWithoutMonthlyDeposits() const {
    double balance = m_initialInvestment;
    double interest;
    cout << "\n  Balance and Interest Without Additional Monthly Deposits\n";
    cout << "============================================================\n";
    cout << "Year          Year End Balance      Year End Earned Interest\n";
    cout << "------------------------------------------------------------\n";

    for (int year = 1; year <= m_numYears; ++year) {
        interest = balance * (m_annualInterest / 100);
        balance += interest;
        cout << fixed << setprecision(2);
        cout << setw(4) << year << setw(24) << balance << setw(28) << interest << endl;
    }
}

// Generate Report With Monthly Deposits
void Calculator::printReportWithMonthlyDeposits() const {
    double balance = m_initialInvestment;
    double interest;
    double totalInterest;

    cout << "\n   Balance and Interest With Additional Monthly Deposits\n";
    cout << "============================================================\n";
    cout << "Year          Year End Balance      Year End Earned Interest\n";
    cout << "------------------------------------------------------------\n";

    for (int year = 1; year <= m_numYears; ++year) {
        totalInterest = 0.0;
        for (int month = 1; month <= 12; ++month) {
            balance += m_monthlyDeposit;
            interest = balance * ((m_annualInterest / 100) / 12);
            totalInterest += interest;
            balance += interest;
        }
        cout << fixed << setprecision(2);
        cout << setw(4) << year << setw(24) << balance << setw(28) << totalInterest << endl;
    }
}
