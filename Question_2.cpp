#include <iostream>
using namespace std;

class student{
    private:
    int studentID;
    string name;
    float marks;
    public:
    void setDetails(int id, string n, float m){
        studentID = id;
        name = n;
        marks = m;
    }
    void displayDetails(){
        cout << "Student ID: " << studentID << endl;
        cout << "Name: " << name << endl;
        cout << "Marks: " << marks << endl;
    }
};


int main(){
    student s1, s2, s3;
    s1.setDetails(101, "Vibhor", 95.5);
    s2.setDetails(102, "Divyansh", 90.0);
    s3.setDetails(103, "Vikas", 99.5);
    
    cout << "Details of Student 1:" << endl;
    s1.displayDetails();
    cout << endl;
    
    cout << "Details of Student 2:" << endl;
    s2.displayDetails();
    cout << endl;
    
    cout << "Details of Student 3:" << endl;
    s3.displayDetails();
    cout << endl;
    
    return 0;
    
}
/*Q2. Class and Object
Create a class Student with data members such as student ID, name, and marks. Create objects to store and
display the details of at least three students using member functions.*/