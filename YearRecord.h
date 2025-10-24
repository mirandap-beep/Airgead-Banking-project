#ifndef YEAR_RECORD_H
#define YEAR_RECORD_H

#include <cstddef>
#include <cstdint>

// Represents a single year's summary in the report.
struct YearRecord {
    std::size_t year{};          // 1-based year index
    double yearEndBalance{};     // balance at end of year
    double interestEarned{};     // total interest earned during the year
};

#endif // YEAR_RECORD_H
