
#include<iostream>
#include<string>
using namespace std;


class Employee{
    private:
    int employee_ID ;
    string name ; 
    double salary ;
    public:
    // 1. Default Constructor (no parameters)
    Employee(){
        employee_ID = 0;
        name = "Unassigned"; 
        salary = 0.0 ;
    };
    // 2. Overloaded Parameterized Constructor (ID and Name only; default entry salary)
    Employee(int id, const string &n){
        name = n;
        employee_ID = id;
        salary = 10000;
    } 
    // 3. Overloaded Parameterized Constructor (All three parameters: ID, Name, Salary)
    Employee(int id, const string &n, double sal ){
        name = n;
        employee_ID = id;
        salary = sal;
    }
    // 4. Overloaded Parameterized Constructor (Different parameter order: Name, ID, Salary)
    Employee(const string& n, int id, double empSalary) {
        employee_ID = id;
        name = n;
        salary = empSalary;
    }
    void displayDetails(){
        cout << "Employee ID: " << employee_ID
        << " | Name: " << name
        << " | Salary: $" << salary << "\n";
    }
};
int main() {
    // Object 1: 
    Employee emp1;
    
    // Object 2: 
    Employee emp2(101, "Vibhor");
    
    // Object 3: 
    Employee emp3(102, "Sneha", 65000.50);
    
    // Object 4: 
    Employee emp4("Anshul", 103, 82000.00);
    
    std::cout << "--- Employee Records ---\n";
    emp1.displayDetails();
    emp2.displayDetails();
    emp3.displayDetails();
    emp4.displayDetails();
    
    return 0;
    }


    
    /*Q8. Constructors and Constructor Overloading
    Create a class Employee with data members for employee ID, name, and salary. Implement a default
    constructor, a parameterized constructor, and multiple overloaded constructors with different parameter lists.
    Create objects using different constructors and display their details.*/