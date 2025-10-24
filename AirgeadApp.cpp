#include "AirgeadApp.h"
#include "SafeInput.h"
#include "InvestmentCalculator.h"
#include "ConsoleRenderer.h"
#include <iostream>
#include <iomanip>
#include <string>
#include <limits>

using SafeInput::readNonNegativeDouble;
using SafeInput::readPositiveDouble;
using SafeInput::readSizeT;
using SafeInput::readYesNo;

InvestmentParams AirgeadApp::promptInputs() const {
    std::cout << "**************************************\n";
    std::cout << "      Airgead Banking Investment App\n";
    std::cout << "**************************************\n";

    InvestmentParams p;
    p.initialInvestment = readNonNegativeDouble("Enter Initial Investment Amount: ");
    p.monthlyDeposit = readNonNegativeDouble("Enter Monthly Deposit: ");
    p.annualInterestRatePct = readPositiveDouble("Enter Annual Interest Rate (percent): ");
    p.years = readSizeT("Enter Number of Years: ", 1);

    return p;
}

void AirgeadApp::showInputSummary(const InvestmentParams& p) const {
    std::cout << "\nData Input\n";
    std::cout.setf(std::ios::fixed);
    std::cout << std::setprecision(2);
    std::cout << "Initial Investment Amount: $" << p.initialInvestment << "\n";
    std::cout << "Monthly Deposit: $" << p.monthlyDeposit << "\n";
    std::cout << std::setprecision(2);
    std::cout << "Annual Interest: " << std::setprecision(2) << p.annualInterestRatePct << "%\n";
    std::cout.unsetf(std::ios::fixed);
    std::cout << "Number of Years: " << p.years << "\n";
    std::cout << "Press ENTER to continue...";
    std::cout.flush();
    std::string dummy;
    std::getline(std::cin, dummy);
}

int AirgeadApp::run() {
    bool again = false;
    do {
        InvestmentParams params = promptInputs();
        showInputSummary(params);

        InvestmentCalculator calc(params);
        auto without = calc.buildReportWithoutDeposits();
        auto withDep = calc.buildReportWithDeposits();

        ConsoleRenderer::renderHeader("Balance and Interest Without Additional Monthly Deposits");
        ConsoleRenderer::renderReport(without);

        ConsoleRenderer::renderHeader("Balance and Interest With Additional Monthly Deposits");
        ConsoleRenderer::renderReport(withDep);

        again = readYesNo("Run another calculation? (Y/N): ");
        if (again) std::cout << "\n\n";
    } while (again);

    std::cout << "Thank you for using Airgead Banking!\n";
    return 0;
}
