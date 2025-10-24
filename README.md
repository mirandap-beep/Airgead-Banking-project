# Airgead-Banking-project
A C++ project that calculates investment growth using object-oriented programming principles.
Project Summary

The Airgead Banking App was developed to calculate and display the growth of an investment over time based on user-entered inputs, including the initial deposit, monthly deposit, annual interest rate, and number of years. The program provides two detailed reports: one showing the balance without additional monthly deposits, and another including the monthly deposits. This project was designed to demonstrate proficiency in object-oriented programming (OOP) using C++, including class creation, file organization, and clean, user-friendly output formatting.

What I Did Well

I did particularly well in designing the program structure using OOP principles. I created separate header (InvestmentData.h), implementation (InvestmentData.cpp), and main (main.cpp) files, which kept the code modular and easy to manage. I also focused on user experience by creating clearly labeled console output tables that neatly display yearly balances and earned interest. Additionally, I maintained consistent and descriptive variable names and included inline documentation throughout my code, which improved readability and clarity.

Areas for Enhancement

One area for improvement would be adding robust input validation and exception handling. Currently, the program assumes that all user inputs are valid numbers. Implementing error checks and try/catch blocks would make the program more user-friendly and secure against invalid or unexpected inputs. I would also consider integrating file input/output functionality, allowing users to save and load their data for later analysis. These enhancements would increase efficiency, maintainability, and scalability.

Challenges and Solutions

The most challenging part of the project was implementing accurate compound interest calculations and ensuring that the output tables displayed consistent alignment and formatting. I overcame these challenges by researching C++ formatting functions such as setw, setprecision, and fixed from the <iomanip> library. Testing multiple output configurations and verifying calculations helped me ensure that the results were correct and easy to read.

Additionally, designing the class structure in a way that supported multiple calculation scenarios required some trial and error. I used pseudocode and flowcharts before writing the code, which helped me visualize the data flow and organize functions logically.

Transferable Skills

Through this project, I strengthened several key technical and professional skills:

Applying object-oriented programming principles, including encapsulation and modularity.

Writing well-documented and maintainable code using clear comments and structured design.

Practicing data validation and debugging techniques in C++.

Using problem-solving and analytical thinking to translate mathematical formulas into working algorithms.

These skills are highly transferable to other programming languages, such as Python or Java, and will be useful for database-driven or analytical applications in future courses and professional projects.

Code Quality and Maintainability

To make the code maintainable and adaptable, I used clear function and variable naming conventions and separated logic into individual methods that each perform a single task. This modular approach allows for easy updates or expansions—such as adding new investment types or graphical components—without altering the core logic. Inline comments describe the purpose of key blocks, which will make it easier for others (or my future self) to review or modify the code.
