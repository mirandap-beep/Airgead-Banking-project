#include "InvestmentCalculator.h"
#include <cmath>
#include <algorithm>

InvestmentCalculator::InvestmentCalculator(const InvestmentParams& params) noexcept
: params_(params) {}

double InvestmentCalculator::monthlyRate() const noexcept {
    return (params_.annualInterestRatePct / 100.0) / static_cast<double>(kMonthsInYear);
}

std::vector<YearRecord> InvestmentCalculator::buildReportWithoutDeposits() const {
    std::vector<YearRecord> report;
    report.reserve(params_.years);

    const double mRate = monthlyRate();
    double balance = params_.initialInvestment;

    for (std::size_t y = 1; y <= params_.years; ++y) {
        double interestThisYear = 0.0;
        for (std::size_t m = 0; m < kMonthsInYear; ++m) {
            const double monthlyInterest = balance * mRate;
            balance += monthlyInterest;
            interestThisYear += monthlyInterest;
        }
        report.push_back(YearRecord{ y, balance, interestThisYear });
    }
    return report;
}

std::vector<YearRecord> InvestmentCalculator::buildReportWithDeposits() const {
    std::vector<YearRecord> report;
    report.reserve(params_.years);

    const double mRate = monthlyRate();
    double balance = params_.initialInvestment;

    for (std::size_t y = 1; y <= params_.years; ++y) {
        double interestThisYear = 0.0;
        for (std::size_t m = 0; m < kMonthsInYear; ++m) {
            balance += params_.monthlyDeposit;               // deposit at start of month
            const double monthlyInterest = balance * mRate;  // interest on (opening + deposit)
            balance += monthlyInterest;
            interestThisYear += monthlyInterest;
        }
        report.push_back(YearRecord{ y, balance, interestThisYear });
    }
    return report;
}
