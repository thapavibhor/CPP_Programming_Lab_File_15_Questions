#include <iostream>
#include <string>
using namespace std;

class BankAccount {
    private:
    string accountNumber;
    double balance;
    
    public:
    BankAccount(const string &accNum, double initialBalance){
        accountNumber = accNum;
        if(initialBalance >= 0.0) {
            balance = initialBalance;
        } else {
            balance = 0;
        }
        }
        void deposit(double amount) {
            if(amount > 0) {
                balance += amount;
                cout << "Deposited: $" << amount << endl;
            } else {
                cout << "Deposit amount must be positive." << endl;
            }
        }
        void withdraw(double amount) {
            if(amount > 0 && amount <= balance) {
                balance -= amount;
                cout << "Withdrew: $" << amount << endl;
            } else {
                cout << "Invalid withdrawal amount." << endl;
            }
        }
        void checkBalance() const {
            cout << "Account Number: " << accountNumber;
            cout << "\nCurrent Balance:" << balance << "\n";
        }
    };
    
    int main(){
        BankAccount A1("AC35103", 1400);
        cout << "--- Initial Account Status ---\n";
        A1.checkBalance();
        
        // Note: Attempting direct modification like `myAccount.balance = 999999;`
        // will cause a compile-time error because `balance` is private.
        
        cout << "\n--- Performing Transactions ---\n";
        A1.deposit(500.00);
        A1.withdraw(300.00);
        A1.withdraw(2000.00); // Triggers insufficient funds protection
        A1.deposit(-50.00);   // Triggers negative deposit protection
        
        cout << "\n--- Final Account Status ---\n";
        A1.checkBalance();
        
        return 0;
    }
    
    /*Q6. Encapsulation and Abstraction
    Design a C++ program for a bank account management system using encapsulation and abstraction. Create a
    class BankAccount with private data members for account number and balance. Provide public functions to
    deposit money, withdraw money, and check the balance. Ensure that the balance cannot be modified directly
    from outside the class.*/