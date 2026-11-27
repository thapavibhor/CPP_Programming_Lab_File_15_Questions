#include <iostream>
#include <string>

using namespace std;

// Base Class: Employee
class Employee {
    protected:
    int empID;
    string name;
    
    public:
    Employee(int id, const string& empName) {
        empID  = id;
        name =  empName ; 
    }
    
    // Virtual function to enable runtime polymorphism
    virtual double calculateSalary() const {
        return 0.0;
    }

    virtual void displayDetails() const {
        cout << "ID: " << empID << " | Name: " << name;
    }
    
    // Virtual destructor for safe polymorphic deletion
    virtual ~Employee() {}
};

// Derived Class 1: PermanentEmployee
// Salary = Basic Pay + HRA + DA
class PermanentEmployee : public Employee {
    private:
    double basicPay;
    double hra; // House Rent Allowance
    double da;  // Dearness Allowance
    
    public:
    PermanentEmployee(int id, const string& empName, double basic, double houseRent, double dearness): Employee(id, empName){
        basicPay = basic;
        hra = houseRent;
        da = dearness;
    }
    // Override base virtual function
    double calculateSalary() const override {
        return basicPay + hra + da;
    }
    
    void displayDetails() const override {
        Employee::displayDetails();
        cout << " | Type: Permanent | Total Salary: $" << calculateSalary() << "\n";
    }
};

// Derived Class 2: ContractEmployee
// Salary = Hours Worked * Hourly Rate
class ContractEmployee : public Employee {
    private:
    int hoursWorked;
    double hourlyRate;
    
    public:
    ContractEmployee(int id, const string& empName, int hours, double rate): Employee(id, empName){
        hoursWorked = hours;  hourlyRate = rate; 
    }
    // Override base virtual function
    double calculateSalary() const override {
        return hoursWorked * hourlyRate;
    }
    
    void displayDetails() const override {
        Employee::displayDetails();
        cout << " | Type: Contract  | Total Salary: $" << calculateSalary() << "\n";
    }
};

int main() {
    // Create derived class objects
    PermanentEmployee permEmp(101, "Rohan Verma", 50000.0, 12000.0, 8000.0);
    ContractEmployee contEmp(202, "Ananya Singh", 160, 350.0);
    
    // Base-class pointer demonstrating runtime polymorphism
    Employee* empPtr = nullptr;
    
    cout << "--- Payroll Calculation via Base-Class Pointer ---\n";
    
    // Pointing to PermanentEmployee object
    empPtr = &permEmp;
    empPtr->displayDetails();
    cout << "Calculated Salary (via Employee*): $" << empPtr->calculateSalary() << "\n\n";
    
    // Reassigning the same base pointer to ContractEmployee object
    empPtr = &contEmp;
    empPtr->displayDetails();
    cout << "Calculated Salary (via Employee*): $" << empPtr->calculateSalary() << endl;
    return 0;
}


    /*Q11. Polymorphism and Function Overriding
    Create a base class Employee with a virtual function calculateSalary(). Derive two classes,
    PermanentEmployee and ContractEmployee, and override the function to calculate salaries differently.
    Demonstrate runtime polymorphism using a base-class pointer.*/