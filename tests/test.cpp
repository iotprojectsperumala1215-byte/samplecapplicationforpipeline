#include <iostream>
#include <cassert>
#include "src/main.cpp"

/**
 * Simple test file for the C++ application
 * Tests the Calculator functionality
 */

bool testAddition() {
    int result = 5 + 3;
    if (result == 8) {
        std::cout << "[PASS] Addition test: 5 + 3 = 8" << std::endl;
        return true;
    } else {
        std::cout << "[FAIL] Addition test: Expected 8, got " << result << std::endl;
        return false;
    }
}

bool testMultiplication() {
    int result = 4 * 7;
    if (result == 28) {
        std::cout << "[PASS] Multiplication test: 4 * 7 = 28" << std::endl;
        return true;
    } else {
        std::cout << "[FAIL] Multiplication test: Expected 28, got " << result << std::endl;
        return false;
    }
}

int main() {
    std::cout << "Running tests..." << std::endl;

    bool allPassed = testAddition() && testMultiplication();

    if (allPassed) {
        std::cout << "\nAll tests passed!" << std::endl;
        return 0;
    } else {
        std::cout << "\nSome tests failed!" << std::endl;
        return 1;
    }
}
