// Author: Michael Gresh
// CS-210 - Project Two
// Date: June 7, 2025
// Project Name: Airgead Banking Investment Calculator

#include <iostream>
#include <limits>
#include "calculator.h"

using namespace std;

// Pause the program until user presses 'Enter'
void waitForEnter() {
    cout << "\nPress Enter to continue...";
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    cin.get();
}

int main() {
    double initialInvestment;
    double monthlyDeposit;
    double annualInterest;
    int numYears;
    char choice;

    do {
        // Display the header
        cout << "==============================\n";
        cout << "  Airgead Banking Calculator\n";
        cout << "==============================\n\n";

        // Get user input
        cout << "Initial Investment Amount: $";
        cin >> initialInvestment;

        cout << "Monthly Deposit: $";
        cin >> monthlyDeposit;

        cout << "Annual Interest Rate (in %): ";
        cin >> annualInterest;

        cout << "Number of Years: ";
        cin >> numYears;

        // Display summary
        cout << "\nInvestment Summary:";
        cout << "\n-------------------";
        cout << "\nInitial Investment: $" << initialInvestment;
        cout << "\nMonthly Deposit:    $" << monthlyDeposit;
        cout << "\nAnnual Interest:    " << annualInterest << "%";
        cout << "\nYears:              " << numYears << "\n";

        waitForEnter();

        // Create Calculator object and generate reports
        Calculator calc(initialInvestment, monthlyDeposit, annualInterest, numYears);
        calc.printReportWithoutMonthlyDeposits();
        calc.printReportWithMonthlyDeposits();

        // Offer user to run a new calculation
        cout << "\nWould you like to run a new scenario? (Y/N): ";
        cin >> choice;
        cout << "\n";

    } while (choice == 'Y' || choice == 'y');

    cout << "Thank you for using the Airgead Banking Calculator.\n";
    return 0;
}
