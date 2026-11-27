#include <iostream>
using namespace std;

int main(){
    int num, n; 
    long long sum = 0;
    cout << "Enter a number to display its multiplication table: ";
    cin >> num;
    cout << "\nMultiplication Table of " << num << "(using for loop):" << endl;
    for(int i = 1; i <= 10; i++){
        cout << num << " x " << i << " = " << num * i << endl;
    }
    cout << "\nMultiplication Table of " << num << "(using while loop):" << endl;
    int i = 1;
    while(i <= 10){
        cout << num << " x " << i << " = " << num * i << endl;
        i++;
    }
    cout << "\nMultiplication Table of " << num << "(using do-while loop):" << endl;
    i = 1;
    do{
        cout << num << " x " << i << " = " << num * i << endl;
        i++;
    }while(i <= 9);
    
    cout << "\nEnter a positive integer n to calculate the sum of first n natural numbers: ";
    cin >> n;
    for(int i = 1; i <= n; i++){
        sum += i;
    }
    cout << "Sum of the first " << n << " natural numbers: " << sum << endl;
    return 0;
}

/*Q3. Loops in C++
Write a C++ program using for, while, and do-while loops to display the multiplication table of a number
entered by the user. Also, calculate the sum of the first n natural numbers using a loop.*/