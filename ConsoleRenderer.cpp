#include "ConsoleRenderer.h"
#include <iostream>
#include <iomanip>

void ConsoleRenderer::renderHeader(const char* title) {
    std::cout << "\n" << title << "\n";
    std::cout << std::string(60, '=') << "\n";
    std::cout << std::left << std::setw(8) << "Year"
              << std::right << std::setw(22) << "Year End Balance"
              << std::right << std::setw(22) << "Interest Earned"
              << "\n";
    std::cout << std::string(60, '-') << "\n";
}

void ConsoleRenderer::renderReport(const std::vector<YearRecord>& records) {
    std::cout.setf(std::ios::fixed); 
    std::cout << std::setprecision(2);
    for (const auto& r : records) {
        std::cout << std::left << std::setw(8) << r.year
                  << std::right << std::setw(22) << r.yearEndBalance
                  << std::right << std::setw(22) << r.interestEarned << "\n";
    }
    std::cout << std::string(60, '=') << "\n";
}
