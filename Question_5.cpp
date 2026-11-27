#include <iostream>
using namespace std;

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x = 10, y = 20;
    int *ptr1 = &x;
    int *ptr2 = &y;
    
    cout << "Before swapping:" << endl;
    cout << "Value of x: " << *ptr1 << ", Address of x: " << ptr1 << endl;
    cout << "Value of y: " << *ptr2 << ", Address of y: " << ptr2 << endl;
    
    swap(ptr1, ptr2);
    cout << "After swapping:" << endl;
    cout << "Value of x: " << *ptr1 << ", Address of x: " << ptr1 << endl;
    cout << "Value of y: " << *ptr2 << ", Address of y: " << ptr2 << endl;
    
    return 0;
}

/*Q5. Pointers
Write a C++ program to demonstrate pointers by storing the addresses of two integer variables. Display the
values and memory addresses using pointers. Also, swap the values of the two variables using a pointer-based
function.*/