#ifndef CONSOLE_RENDERER_H
#define CONSOLE_RENDERER_H

#include <vector>
#include "YearRecord.h"

// Renders reports to the console in a fixed-width tabular format.
class ConsoleRenderer {
public:
    static void renderHeader(const char* title);
    static void renderReport(const std::vector<YearRecord>& records);
};

#endif // CONSOLE_RENDERER_H
