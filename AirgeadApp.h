#ifndef AIRGEAD_APP_H
#define AIRGEAD_APP_H

#include "InvestmentParams.h"

// Orchestrates I/O and calculation flow for the Airgead Banking App.
class AirgeadApp {
public:
    AirgeadApp() = default;
    int run(); // returns exit code
private:
    InvestmentParams promptInputs() const;
    void showInputSummary(const InvestmentParams& params) const;
};

#endif // AIRGEAD_APP_H
