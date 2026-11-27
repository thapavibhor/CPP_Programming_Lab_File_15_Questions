#include <iostream>
#include <string>

using namespace std;

// Forward declaration of Result so Student can reference it in the friend function signature
class Result;

// Class 1: Student
class Student {
    private:
    int rollNo;
    string name;
    double internalMarks;
    
    public:
    Student(int r, const string& n, double internal){
        rollNo = r ;
        name = n ;
        internalMarks = internal;
    }
    
    // 1. Declare calculateTotalMarks as a friend function
    friend double calculateTotalMarks(const Student& s, const Result& r);
    
    // 2. Declare Result as a friend class
    friend class Result;
};

// Class 2: Result (Also acts as Friend Class of Student)
class Result {
    private:
    double externalMarks;
    
    public:
    Result(double external){
        externalMarks = external;
    }
    
    // 1. Declare the same function as a friend of Result
    friend double calculateTotalMarks(const Student& s, const Result& r);
    
    // 2. Member function using Friend Class privilege to access Student's private members
    void displayReportCard(const Student& s) const {
        double total = s.internalMarks + externalMarks; // Direct access to s.internalMarks
        cout << "--- Official Report Card (via Friend Class) ---\n";
        cout << "Roll Number    : " << s.rollNo << "\n";        // Direct access to s.rollNo
        cout << "Student Name   : " << s.name << "\n";          // Direct access to s.name
        cout << "Internal Marks : " << s.internalMarks << "\n";
        cout << "External Marks : " << externalMarks << "\n";
        cout << "Total Marks    : " << total << " / 100\n";
    }
};

// Friend Function Definition (Non-Member Function)
double calculateTotalMarks(const Student& s, const Result& r) {
    // Accesses private members of both Student and Result directly
    return s.internalMarks + r.externalMarks;
}

// Main Function
int main() {
    Student stu(204, "Aarav Sharma", 27.5);
    Result res(58.0);
    
    // Demonstrating Friend Function
    double total = calculateTotalMarks(stu, res);
    cout << "Total Marks (via Friend Function): " << total << "\n\n";
    
    // Demonstrating Friend Class
    res.displayReportCard(stu);
    
    return 0;
}

/*Q10. Friend Function and Friend Class
Create two classes, Student and Result. Declare a friend function that can access the private marks of both
classes and calculate the total marks. Also demonstrate the use of a friend class that can access the private
members of another class.*/