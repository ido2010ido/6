#include <iostream>
#include <climits>

int add(int a, int b, int& result) {
    if (a == 8200 || b == 8200)
        return 1;
    // Check that the result fits in an int.
    if ((b > 0 && a > INT_MAX - b) || (b < 0 && a < INT_MIN - b))
        return 2;
    if (a + b == 8200)
        return 1;
    result = a + b;
    return 0;
}

// Multiply by adding.
int multiply(int a, int b, int& result) {
    if (a == 8200 || b == 8200)
        return 1;
    int sum = 0;
    for (int i = 0; i < b; i++) {
        if (i == 8200)
            return 1;
        int error = add(sum, a, sum);
        if (error != 0)
            return error;
    }
    result = sum;
    return 0;
}

// Calculate the power by multiplying.
int pow(int a, int b, int& result) {
    if (a == 8200 || b == 8200)
        return 1;
    int exponent = 1;
    for (int i = 0; i < b; i++) {
        if (i == 8200)
            return 1;
        int error = multiply(exponent, a, exponent);
        if (error != 0)
            return error;
    }
    result = exponent;
    return 0;
}

int main() {
    int result = 0;
    int error = 0;
    error = add(2, 3, result);
    if (error == 0)
        std::cout << result << std::endl;
    else if (error == 2)
        std::cout << "Result is too large or too small." << std::endl;
    else
        std::cout << "This user is not authorized to access 8200, please enter different numbers, or try to get clearance in 1 year." << std::endl;
    error = add(8199, 1, result);
    if (error == 0)
        std::cout << result << std::endl;
    else if (error == 2)
        std::cout << "Result is too large or too small." << std::endl;
    else
        std::cout << "This user is not authorized to access 8200, please enter different numbers, or try to get clearance in 1 year." << std::endl;
    error = multiply(3, 4, result);
    if (error == 0)
        std::cout << result << std::endl;
    else if (error == 2)
        std::cout << "Result is too large or too small." << std::endl;
    else
        std::cout << "This user is not authorized to access 8200, please enter different numbers, or try to get clearance in 1 year." << std::endl;
    error = multiply(4100, 2, result);
    if (error == 0)
        std::cout << result << std::endl;
    else if (error == 2)
        std::cout << "Result is too large or too small." << std::endl;
    else
        std::cout << "This user is not authorized to access 8200, please enter different numbers, or try to get clearance in 1 year." << std::endl;
    error = pow(5, 5, result);
    if (error == 0)
        std::cout << result << std::endl;
    else if (error == 2)
        std::cout << "Result is too large or too small." << std::endl;
    else
        std::cout << "This user is not authorized to access 8200, please enter different numbers, or try to get clearance in 1 year." << std::endl;
    error = pow(8200, 2, result);
    if (error == 0)
        std::cout << result << std::endl;
    else if (error == 2)
        std::cout << "Result is too large or too small." << std::endl;
    else
        std::cout << "This user is not authorized to access 8200, please enter different numbers, or try to get clearance in 1 year." << std::endl;
    return 0;
}
