
#include<iostream>
#include<string>
#include<cmath>
using namespace std;
// Area of Circle
double calculateArea(double radius){
    return 3.14 * radius * radius;
}

// Area of rectangle
double calculateArea( double length , double width){
    return length * width;
}

// Area of trianlge (using Heron's Formula ) 
double calculateArea(double a , double b , double c){
    if (!(a+b>c && a+c>b && b+c>a)){
        cout<<"Invalid sides length";
        exit(1);
    } 
    double s = (a+b+c)/2;
    return sqrt(s*(s-a)*(s-b)*(s-c));
}

int main(){
    double radius = 5.0;
    double length = 8.0, width = 4.5;
    double a = 3.0, b = 4.0, c = 5.0;
    double base = 16 , height = 10;
    cout << "--- Area Calculation Using Function Overloading ---\n";
    cout << "Circle (radius = " << radius << ") Area: "<< calculateArea(radius) << "\n";
    cout << "Rectangle (" << length << " x " << width << ") Area: "<< calculateArea(length, width) << "\n";
    cout << "Triangle (sides = " << a << ", " << b << ", " << c << ") Area: "<< calculateArea(a, b, c) << endl;
    return 0;
}


/*Q9. Functions and Function Overloading
Write a C++ program to calculate the area of a circle, rectangle, and triangle using function overloading. Create
overloaded functions named calculateArea() with appropriate parameters and return types.*/
