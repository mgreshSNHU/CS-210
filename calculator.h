#ifndef CALCULATOR_H_
#define CALCULATOR_H_

class Calculator {
public:
    // Constructor
    Calculator(double t_initialInvestment, double t_monthlyDeposit, double t_annualInterest, int t_numYears);

    // Setters
    void setInitialInvestment(double t_initialInvestment);
    void setMonthlyDeposit(double t_monthlyDeposit);
    void setAnnualInterest(double t_annualInterest);
    void setNumYears(int t_numYears);

    // Report functions
    void printReportWithoutMonthlyDeposits() const;
    void printReportWithMonthlyDeposits() const;

private:
    double m_initialInvestment;
    double m_monthlyDeposit;
    double m_annualInterest;
    int m_numYears;
};

#endif
