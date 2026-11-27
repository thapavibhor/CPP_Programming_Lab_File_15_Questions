#include <iostream>
#include <vector>
#include <numeric>
#include <iomanip>

using namespace std;

int main() {
    vector<int> numbers;
    int input;
    const int SENTINEL = -1;
    
    cout << "Enter integers (enter " << SENTINEL << " to stop):\n";
    
    while (cin >> input && input != SENTINEL) {
        numbers.push_back(input);
    }
    
    if (numbers.empty()) {
        cout << "No elements were entered.\n";
        return 0;
    }
    
    cout << "\nVector elements: ";
    for (int num : numbers) {
        cout << num << " ";
    }
    cout << '\n';
    
    size_t count = numbers.size();
    long long sum = accumulate(numbers.begin(), numbers.end(), 0LL);
    double average = static_cast<double>(sum) / count;
    
    cout << "Total elements: " << count << '\n';
    cout << "Sum: " << sum << '\n';
    cout << fixed << setprecision(2);
    cout << "Average: " << average << '\n';
    
    return 0;
    }
    
    /*Q15. Vectors in C++
    Write a C++ program using a vector to store integer values entered by the user without asking for the number of
    elements in advance. Allow the user to enter any number of values and use a special termination value to stop
    input. Display all vector elements, the total number of elements, the sum, and the average.*/