#ifndef TEST_H
#define TEST_H

#include <string>
#include <iostream>
#include <exception>
#include <functional>

/**
 * @brief Define a test suite with a name and a function containing test cases.
 * @param name Name of the test suite.
 * @param func Function containing test cases.
 */
void suite(std::string name, std::function<void()> func) {

    std::cout << name << std::endl;

    func();
}

/**
 * @brief Define a test case with a name and a function containing assertions.
 * @param name Name of the test case.
 * @param func Function containing assertions.
 */
void it(std::string name, std::function<void()> func) {
    try {
        func();
        std::cout << "\033[1;32m"; // green
        std::cout << "    ";
        std::cout << name;
        std::cout << " ✓\n";
        std::cout << "\033[1;0m";
    } catch (std::exception& e) {
        std::cout << "\033[1;31m"; // red
        std::cout << "    ";
        std::cout << name;
        std::cout << " ✗" << e.what() << '\n';
        std::cout << "\033[1;0m";
        return;
    }
}

/**
 * @brief Assert that a condition is true.
 * @param condition Condition to check.
 * @throws std::runtime_error if the condition is false.
 */
void assertTrue(bool condition) {
    if (!condition) {
        throw std::runtime_error("");
    }
}

#endif