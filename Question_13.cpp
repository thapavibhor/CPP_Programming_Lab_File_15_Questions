#include <iostream>
#include <string>

using namespace std;

// 1. Function Template: Find Maximum of Two Values
template <typename T>
T findMax(T a, T b) {
    return (a > b) ? a : b;
}

// 2. Class Template: Generic Calculator
template <typename T>
class Calculator {
    private:
    T num1;
    T num2;
    
    public:
    // Parameterized constructor
    Calculator(T n1, T n2) : num1(n1), num2(n2) {}
    
    T add() const {
        return num1 + num2;
    }
    
    T subtract() const {
        return num1 - num2;
    }
    
    T multiply() const {
        return num1 * num2;
    }
    
    T divide() const {
        if (num2 == 0) {
            cout << "Error: Division by zero! Returning 0. -> ";
            return 0;
        }
        return num1 / num2;
    }
    
    void displayResults() const {
        cout << "Numbers: " << num1 << " and " << num2 << "\n";
        cout << "  Addition       : " << add() << "\n";
        cout << "  Subtraction    : " << subtract() << "\n";
        cout << "  Multiplication : " << multiply() << "\n";
        cout << "  Division       : " << divide() << "\n";
    }
};

// Main Function
int main() {
    // --- Part 1: Testing Function Template findMax() ---
    cout << "=== 1. Function Template: findMax() ===\n";
    cout << "Max of integers (42, 78)        : " << findMax(42, 78) << "\n";
    cout << "Max of doubles (19.75, 19.82)   : " << findMax(19.75, 19.82) << "\n";
    cout << "Max of characters ('A', 'Z')    : " << findMax('A', 'Z') << "\n";
    cout << "Max of strings (\"Apple\", \"Mango\"): " << findMax(string("Apple"), string("Mango")) << "\n";
    
    // --- Part 2: Testing Class Template Calculator<T> ---
    cout << "\n=== 2. Class Template: Calculator<int> ===\n";
    Calculator<int> intCalc(24, 6);
    intCalc.displayResults();
    
    cout << "\n=== 3. Class Template: Calculator<double> ===\n";
    Calculator<double> doubleCalc(15.5, 2.5);
    doubleCalc.displayResults();
    
    return 0;
}

/*Q13. Templates
Write a C++ program using both function templates and class templates. Create a function template to find the
maximum of two values and a class template Calculator that performs addition, subtraction, multiplication,
and division on two values of the same data type.*/