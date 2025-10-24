#ifndef INVESTMENT_CALCULATOR_H
#define INVESTMENT_CALCULATOR_H

#include <vector>
#include "YearRecord.h"
#include "InvestmentParams.h"

// Performs monthly compounding calculations and produces yearly summaries.
class InvestmentCalculator {
public:
    explicit InvestmentCalculator(const InvestmentParams& params) noexcept;

    // Builds yearly report without adding monthly deposits.
    std::vector<YearRecord> buildReportWithoutDeposits() const;

    // Builds yearly report adding the monthly deposit each month before interest.
    std::vector<YearRecord> buildReportWithDeposits() const;

private:
    InvestmentParams params_;
    static constexpr std::size_t kMonthsInYear = 12;

    // Helper to compute monthly rate from annual percent; does not validate inputs.
    double monthlyRate() const noexcept;
};

#endif // INVESTMENT_CALCULATOR_H
