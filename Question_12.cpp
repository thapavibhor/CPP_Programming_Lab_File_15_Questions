#include <iostream>
using namespace std;

class Number {
    private:
    int value;
    
    public:
    // Parameterized constructor with default argument
    Number(int val = 0) : value(val) {}
    
    // 1. Prefix Increment (++obj)
    Number& operator++() {
        ++value;
        return *this;
    }
    
    // 2. Postfix Increment (obj++)
    Number operator++(int) {
        Number temp = *this; // Save current state
        ++value;
        return temp;         // Return state prior to increment
    }
    
    // 3. Prefix Decrement (--obj)
    Number& operator--() {
        --value;
        return *this;
    }
    
    // 4. Postfix Decrement (obj--)
    Number operator--(int) {
        Number temp = *this; // Save current state
        --value;
        return temp;         // Return state prior to decrement
    }
    
    // Member function to display the stored integer value
    void display() const {
        cout << "Value: " << value << "\n";
    }
};

int main() {
    Number num(10);
    
    cout << "--- Initial State ---\n";
    num.display();
    
    // Demonstrating Increment Operators (++)
    cout << "\n--- Applying Prefix Increment (++num) ---\n";
    ++num;
    num.display();
    
    cout << "\n--- Applying Postfix Increment (num++) ---\n";
    Number oldInc = num++;
    cout << "Returned by num++ -> ";
    oldInc.display();
    cout << "After num++       -> ";
    num.display();
    
    // Demonstrating Decrement Operators (--)
    cout << "\n--- Applying Prefix Decrement (--num) ---\n";
    --num;
    num.display();
    
    cout << "\n--- Applying Postfix Decrement (num--) ---\n";
    Number oldDec = num--;
    cout << "Returned by num-- -> ";
    oldDec.display();
    cout << "After num--       -> ";
    num.display();
    
    return 0;
}


/*Q12. Operator Overloading
Create a class Number that stores an integer value. Overload the unary increment (++) and decrement (--)
operators to increase and decrease the stored value by 1. Display the value before and after applying both
operators.*/