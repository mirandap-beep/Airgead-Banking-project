#ifndef SAFE_INPUT_H
#define SAFE_INPUT_H

#include <string>
#include <limits>
#include <iostream>

namespace SafeInput {

    // Reads a non-negative double (>= 0). Re-prompts until valid.
    inline double readNonNegativeDouble(const std::string& prompt) {
        while (true) {
            std::cout << prompt;
            std::string line;
            if (!std::getline(std::cin, line)) {
                std::cin.clear();
                continue;
            }
            try {
                // stod skips leading whitespace; ensure no stray characters
                size_t idx = 0;
                double value = std::stod(line, &idx);
                if (idx != line.find_last_not_of(" \t\r\n") + 1) {
                    throw std::invalid_argument("trailing characters");
                }
                if (value < 0.0) {
                    std::cout << "Value must be >= 0. Please try again.\n";
                    continue;
                }
                return value;
            } catch (...) {
                std::cout << "Invalid number. Please try again.\n";
            }
        }
    }

    // Reads a strictly positive double (> 0).
    inline double readPositiveDouble(const std::string& prompt) {
        while (true) {
            double v = readNonNegativeDouble(prompt);
            if (v <= 0.0) {
                std::cout << "Value must be > 0. Please try again.\n";
                continue;
            }
            return v;
        }
    }

    // Reads an integer >= minVal.
    inline std::size_t readSizeT(const std::string& prompt, std::size_t minVal) {
        while (true) {
            std::cout << prompt;
            std::string line;
            if (!std::getline(std::cin, line)) {
                std::cin.clear();
                continue;
            }
            try {
                size_t idx = 0;
                long long v = std::stoll(line, &idx);
                if (idx != line.find_last_not_of(" \t\r\n") + 1) {
                    throw std::invalid_argument("trailing characters");
                }
                if (v < static_cast<long long>(minVal)) {
                    std::cout << "Value must be >= " << minVal << ". Please try again.\n";
                    continue;
                }
                return static_cast<std::size_t>(v);
            } catch (...) {
                std::cout << "Invalid integer. Please try again.\n";
            }
        }
    }

    inline bool readYesNo(const std::string& prompt) {
        while (true) {
            std::cout << prompt;
            std::string s;
            if (!std::getline(std::cin, s)) {
                std::cin.clear();
                continue;
            }
            if (s.empty()) continue;
            char c = static_cast<char>(std::toupper(static_cast<unsigned char>(s[0])));
            if (c == 'Y') return true;
            if (c == 'N') return false;
            std::cout << "Please enter Y or N.\n";
        }
    }

} // namespace SafeInput

#endif // SAFE_INPUT_H
