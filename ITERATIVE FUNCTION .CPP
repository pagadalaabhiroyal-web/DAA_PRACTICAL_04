#include <iostream>

// Iterative function to calculate factorial
unsigned long long calculateFactorial(int n) {
    unsigned long long result = 1; // Stores the final product
    
    // Loop multiplies result by every integer from 1 up to n
    for (int i = 1; i <= n; ++i) {
        result *= i;
    }
    
    return result;
}

int main() {
    int number = 5;
    std::cout << "Factorial of " << number << " is: " 
              << calculateFactorial(number) << std::endl;
    return 0;
}
