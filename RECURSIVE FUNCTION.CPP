#include <iostream>

// Recursive function to find the factorial of a number
int factorial(int n) {
    // 1. BASE CASE: Stops the recursion when n reaches 0 or 1
    if (n <= 1) {
        return 1;
    }
    
    // 2. RECURSIVE CASE: Function calls itself with a smaller problem (n - 1)
    return n * factorial(n - 1);
}

int main() {
    int number = 5;
    std::cout << "Factorial of " << number << " is " << factorial(number) << std::endl;
    return 0;
}
