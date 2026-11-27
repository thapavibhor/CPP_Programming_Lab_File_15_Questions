#include <iostream>
#include <string>
using namespace std;

// 1. SINGLE INHERITANCE (Vehicle -> Car)
class Vehicle {
    protected:
    string brand;
    public:
    void setBrand(const string& b) { brand = b; }
    void startEngine() const {
        cout << "[" << brand << "] Engine started.\n";
    }
};

class Car : public Vehicle {
    private:
    int doors;
    public:
    void setCarDetails(const string& b, int d) {
        setBrand(b); // Accessing base member function
        doors = d;
    }
    void displayCar() const {
        startEngine(); // Accessing base member function
        cout << "Car Brand: " << brand << " | Doors: " << doors << "\n"; // Accessing protected base member
    }
};

// 2. MULTIPLE INHERITANCE (Camera + Phone -> Smartphone)
class Camera {
    protected:
    int megapixels;
    public:
    void setCamera(int mp) { megapixels = mp; }
    void takePhoto() const {
        cout << "Captured " << megapixels << "MP photo.\n";
    }
};

class Phone {
    protected:
    string phoneNumber;
    public:
    void setNumber(const string& num) { phoneNumber = num; }
    void makeCall() const {
        cout << "Calling from " << phoneNumber << "...\n";
    }
};

class Smartphone : public Camera, public Phone {
    public:
    void showSpecs() const {
        // Accessing protected data members from both base classes
        cout << "Smartphone Number: " << phoneNumber
        << " | Camera: " << megapixels << "MP\n";
    }
};

// 3. MULTILEVEL INHERITANCE (Person -> Employee -> Manager)
class Person {
    protected:
    string name;
    public:
    void setName(const string& n) { name = n; }
};

class Employee : public Person {
    protected:
    int empID;
    public:
    void setEmpID(int id) { empID = id; }
};

class Manager : public Employee {
    private:
    string department;
    public:
    void setManagerDetails(const string& n, int id, const string& dept) {
        name = n;         // Inherited from Person (Level 1)
        empID = id;       // Inherited from Employee (Level 2)
        department = dept;
    }
    void displayManager() const {
        cout << "Manager: " << name << " | ID: " << empID
        << " | Dept: " << department << "\n";
    }
};

// 4. HIERARCHICAL INHERITANCE (Shape -> Circle & Rectangle)
class Shape {
    protected:
    string color;
    public:
    void setColor(const string& c) { color = c; }
    void showColor() const {
        cout << "Color: " << color << " | ";
    }
};

class Circle : public Shape {
    private:
    double radius;
    public:
    void setCircle(const string& c, double r) {
        setColor(c);
        radius = r;
    }
    void area() const {
        showColor();
        cout << "Circle Area: " << (3.14159 * radius * radius) << "\n";
    }
};

class Rectangle : public Shape {
    private:
    double length, width;
    public:
    void setRectangle(const string& c, double l, double w) {
        setColor(c);
        length = l;
        width = w;
    }
    void area() const {
        showColor();
        cout << "Rectangle Area: " << (length * width) << "\n";
    }
};

// 5. HYBRID INHERITANCE (Device -> Printer & Scanner -> AllInOne)
// Uses 'virtual' inheritance to avoid duplicate Device copies (Diamond Problem)
class Device {
    protected:
    string model;
    public:
    void setModel(const string& m) { model = m; }
    void powerOn() const {
        cout << "Device [" << model << "] powered ON.\n";
    }
};

class Printer : virtual public Device {
    public:
    void printDoc() const {
        cout << "[" << model << "] Printing document...\n";
    }
};

class Scanner : virtual public Device {
    public:
    void scanDoc() const {
        cout << "[" << model << "] Scanning document...\n";
    }
};

class AllInOne : public Printer, public Scanner {
    public:
    void operate() const {
        powerOn();  // Unambiguous call thanks to virtual inheritance
        printDoc(); // Inherited from Printer
        scanDoc();  // Inherited from Scanner
    }
};

// MAIN FUNCTION
int main() {
    cout << "=== 1. Single Inheritance ===\n";
    Car myCar;
    myCar.setCarDetails("Toyota", 4);
    myCar.displayCar();
    
    cout << "\n=== 2. Multiple Inheritance ===\n";
    Smartphone myPhone;
    myPhone.setCamera(50);
    myPhone.setNumber("+91-9876543210");
    myPhone.showSpecs();
    myPhone.takePhoto();
    myPhone.makeCall();
    
    cout << "\n=== 3. Multilevel Inheritance ===\n";
    Manager mgr;
    mgr.setManagerDetails("Aarav Sharma", 1042, "Engineering");
    mgr.displayManager();
    
    cout << "\n=== 4. Hierarchical Inheritance ===\n";
    Circle c;
    c.setCircle("Red", 5.0);
    c.area();
    
    Rectangle r;
    r.setRectangle("Blue", 4.0, 6.0);
    r.area();
    
    cout << "\n=== 5. Hybrid Inheritance ===\n";
    AllInOne officeMachine;
    officeMachine.setModel("HP LaserJet Pro MFP");
    officeMachine.operate();
    
    return 0;
}

/*Q7. Inheritance and Its Types
Write a C++ program to demonstrate the following five types of inheritance using suitable classes and real-world
examples:
1. Single Inheritance
2. Multiple Inheritance
3. Multilevel Inheritance
4. Hierarchical Inheritance
5. Hybrid Inheritance
Demonstrate how data members and member functions are accessed through derived classes in each type.*/