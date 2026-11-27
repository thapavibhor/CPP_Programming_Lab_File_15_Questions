#include <iostream>
#include <stdexcept>
using namespace std;

int main() {
    double numerator, denominator;
    
    cout << "Enter numerator: ";
    cin >> numerator;
    
    cout << "Enter denominator: ";
    cin >> denominator;
    
    try {
        if (denominator == 0) {
            throw runtime_error("Error: Division by zero is not allowed.");
        }
        double result = numerator / denominator;
        cout << "Result: " << result << '\n';
    }
    catch (const runtime_error& e) {
        cerr << e.what() << '\n';
    }
    
    return 0;
}

    /*Q14. Exception Handling
    Write a C++ program to perform division of two numbers entered by the user. Use try, throw, and catch to
    handle division by zero. Display an appropriate error message when the denominator is zero.*/