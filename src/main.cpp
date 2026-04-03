#include <iostream>
#include <string>

/**
 * Simple C++ Application for Jenkins Pipeline Demo
 * This application greets the user and performs a simple calculation.
 */

class Calculator {
public:
    static int add(int a, int b) {
        return a + b;
    }

    static int multiply(int a, int b) {
        return a * b;
    }
};

int main() {
    std::string name = "World";
    std::cout << "Hello, " << name << "!" << std::endl;

    Calculator calc;
    int result1 = calc.add(5, 3);
    int result2 = calc.multiply(4, 7);

    std::cout << "5 + 3 = " << result1 << std::endl;
    std::cout << "4 * 7 = " << result2 << std::endl;

    std::cout << "\nBuild successful! Application running correctly." << std::endl;

    return 0;
}
