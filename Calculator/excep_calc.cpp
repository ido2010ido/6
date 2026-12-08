#include <iostream>
#include <climits>

int add(int a, int b) {
    if (a == 8200 || b == 8200)
        throw "This user is not authorized to access 8200, please enter different numbers, or try to get clearance in 1 year.";
    // Check that the result fits in an int.
    if ((b > 0 && a > INT_MAX - b) || (b < 0 && a < INT_MIN - b))
        throw "Result is too large or too small.";
    if (a + b == 8200)
        throw "This user is not authorized to access 8200, please enter different numbers, or try to get clearance in 1 year.";
    return a + b;
}

// Multiply by adding.
int multiply(int a, int b) {
    if (a == 8200 || b == 8200)
        throw "This user is not authorized to access 8200, please enter different numbers, or try to get clearance in 1 year.";
    int sum = 0;
    for (int i = 0; i < b; i++) {
        if (i == 8200)
            throw "This user is not authorized to access 8200, please enter different numbers, or try to get clearance in 1 year.";
        sum = add(sum, a);
    }
    return sum;
}

// Calculate the power by multiplying.
int pow(int a, int b) {
    if (a == 8200 || b == 8200)
        throw "This user is not authorized to access 8200, please enter different numbers, or try to get clearance in 1 year.";
    int exponent = 1;
    for (int i = 0; i < b; i++) {
        if (i == 8200)
            throw "This user is not authorized to access 8200, please enter different numbers, or try to get clearance in 1 year.";
        exponent = multiply(exponent, a);
    }
    return exponent;
}

int main() {
    try {
        std::cout << add(2, 3) << std::endl;
    } catch (const char* error) {
        std::cout << error << std::endl;
    }
    try {
        std::cout << add(8199, 1) << std::endl;
    } catch (const char* error) {
        std::cout << error << std::endl;
    }
    try {
        std::cout << multiply(3, 4) << std::endl;
    } catch (const char* error) {
        std::cout << error << std::endl;
    }
    try {
        std::cout << multiply(4100, 2) << std::endl;
    } catch (const char* error) {
        std::cout << error << std::endl;
    }
    try {
        std::cout << pow(5, 5) << std::endl;
    } catch (const char* error) {
        std::cout << error << std::endl;
    }
    try {
        std::cout << pow(8200, 2) << std::endl;
    } catch (const char* error) {
        std::cout << error << std::endl;
    }
    return 0;
}
