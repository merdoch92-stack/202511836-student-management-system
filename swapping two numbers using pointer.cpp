#include <iostream>
using namespace std;

void swapNumbers(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int num1;
    int num2;
    
    cout << "Input the first number: ";
    cin >> num1;
    
    cout << "Input the second number: ";
    cin >> num2;
    
    cout << endl << endl << "Number Swapping System!" << endl << endl;

    cout <<  "First Number = " << num1 << endl << "Second Number = " << num2 << endl;
    
    
    swapNumbers(&num1, &num2);

    cout << endl << "After swapping: " << endl << endl << "First Number = " << num1 << endl << "Second Number = " << num2 << endl;

    return 0;
}