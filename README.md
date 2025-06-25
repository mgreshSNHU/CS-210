# Airgead Banking Investment Calculator
_Author: Michael Gresh <br/> Course: SNHU CS-210 Progrsamming Languages_

## Overview
This C++ console application simulates investment growth scenarios to help users better understand the long-term impact of compound interest. It was developed as part of the CS-210 course to demonstrate key software engineering principles, including input validation, algorithmic calculations, and console-based reporting. This tool allows users to enter basic financial inputs—including an initial investment, monthly deposit, annual interest rate, and investment duration—and generates two detailed reports:
1. Growth with monthly contributions and monthly compounding.
2. Growth without monthly contributions.

These reports enable users to compare outcomes and test "what-if" scenarios for better financial planning.

---

## What Was Done Well

- **Clear Program Structure:** The code is cleanly divided into header (`.h`) and implementation (`.cpp`) files, following object-oriented principles with encapsulated logic for interest calculations.
- **User-Friendly Interface:** The input summary and formatted reports make the console interface intuitive and simple to understand for less tech-saavy users unfamiliar with financial modeling.
- **Accurate Calculations:** The algorithm handles both non-compounding and monthly-compounding interest scenarios through mathematical formulas.
- **Modular Design:** The system is built in a modular format, moving primary calculator functions out of the `main()` function into seperate .cpp files, making the code easier to test, debug, and reuse.

---

## Potential Improvements

While the code met the primary requirements for the assignment, I neglected to include error checking functionalities. This and other enhancements could increase efficiency and maintainability in the application:

- **Input Validation Enhancements:** Add robust error-checking and boundary conditions to debug, identify, and avoid potential user input errors.
- **Unit Testing:** Incorporate a testing framework to ensure that functions return correct values across edge cases.
- **Security:** Improved exception handling to handle non-numeric input without errors or crashing.
- **Efficiency:** Store the calculated data in a database structure for potential export or visualization in future versions.

---

## Challenges and Solutions

- **Compound Interest Logic:** Calculating compound interest with monthly contributions and reinvested interest required careful formula construction and monthly iteration logic.
  - *Solution:* Pseudocode planning and repeated testing of formulas against hand-calculated examples ensured accuracy.
- **Console Output Formatting:** Aligning output for reports so they appear professional and readable involved a lot of trial and error.
  - *Solution:* Used `setw()` and formatting manipulators from the `<iomanip>` library to create aligned, tabular output.

---

## Tools and Resources Used

- **C++ Standard Library** – for math, formatting, and input handling.
- **Visual Studio & GNU Compiler** – for compiling, testing, and debugging.
- **Airgead Standards Guide** – provided coding best practices for naming, memory safety, and project organization.

---

## Transferable Skills

- **Object-Oriented Programming (OOP):** Used encapsulation, classes, and separation of concerns.
- **Console UI Design:** Learned to design clear, easy to interpret user prompts and summaries.
- **Financial Modeling:** Built logic to model compound interest and other mathematical calculations.
- **Code Maintenance:** Focused on writing clean code by following professional C++ best practices we learned through our ZyBook assignments.

---

## Maintainability and Readability

To keep the program adaptable and easy to maintain:
- **Minimal Logic in main.cpp:** Main serves as a driver that delegates tasks to well-defined functions.
- **Header/CPP Split:** Class declarations and logic are separated by file type.
- **Commenting:** Logical blocks are annotated to clarify purpose and usage.
- **Consistent Naming:** Followed camelCase for variables, `m_` for private members, and `t_` for function parameters as per Airgead guidelines.
