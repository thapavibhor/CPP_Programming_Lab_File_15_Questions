#include <iostream>
using namespace std;

long long factorial(int n){
    if(n<0){
        cout << "Factorial is not defined for negative numbers." << endl;
        exit(1);
    }
    if(n==0)
    return 1;
    else
    return n * factorial(n-1);
}

int main(){
    int num;
    cout << "Enter a positive integer to calculate its factorial: ";
    cin >> num;
    long long result = factorial(num);
    cout << "Factorial of " << num << " is: " << result << endl;
    return 0;
}


/*Q4. Recursion
Write a C++ program using recursion to calculate the factorial of a positive integer entered by the user. The
program should also handle the special case of zero, where the factorial is 1.*/