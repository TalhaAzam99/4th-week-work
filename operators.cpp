#include <iostream>
using namespace std;

int main() {
    double a, b, c;
    char op;

    // Input two numbers and an operator
    cout << "Enter first number: ";
    cin >> a;

    cout << "Enter an operator (+, -, *, /): ";
    cin >> op;

    cout << "Enter second number: ";
    cin >> b;

    // Nested if-else for calculator operations
    if (op == '+') 
        c = a + b;
        cout << "Result: " << c << endl;
     
    else if (op == '-') 
            c = a - b;
            cout << "Result: " << c << endl;
         
        else if (op == '*') 
                c = a * b;
                cout << "Result: " << c << endl;
             
            else if (op == '/') 
                        c = a / b;
                        cout << "Result: " << c << endl;
                 else 
                    cout << "Error: Invalid operator entered." << endl;
                
            
        
    

    return 0;
}
