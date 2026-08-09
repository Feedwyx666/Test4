#include <iostream>
#include <limits>

int main() {
    double num1, num2;
    char operation;

    std::cout << "Enter a simple calculation (example: 5 + 2): ";
    std::cin >> num1 >> operation >> num2;

    double result = 0;

    switch (operation) {
        case '+':
            result = num1 + num2;
            break;
        case '-':
            result = num1 - num2;
            break;
        case '*':
            result = num1 * num2;
            break;
        case '/':
            if (num2 == 0) {
                std::cout << "Error: division by zero is not allowed.\n";
                return 1;
            }
            result = num1 / num2;
            break;
        default:
            std::cout << "Error: unsupported operation. Use +, -, *, or /.\n";
            return 1;
    }

    std::cout << "Result: " << result << '\n';

    return 0;
}
