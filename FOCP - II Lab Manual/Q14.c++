#include<iostream>
#include<cmath>
using namespace std;

int main() {
    float a, b;
    char op;

    cout << "Enter operands a and b: ";
    cin >> a >> b;

    cout << "Enter operation {+, -, /, *, ^, % }: ";
    cin >> op;

    switch(op) {

        case '+':
            cout << "Sum is: " << a + b;
            break;

        case '-':
            cout << "Difference is: " << a - b;
            break;

        case '*':
            cout << "Product is: " << a * b;
            break;

        case '/':
            if(b == 0)
                cout << "Cannot divide by zero";
            else
                cout << "Quotient is: " << a / b;
            break;

        case '^':
            cout << "Power is: " << pow(a, b);
            break;

        case '%':
            if(b == 0)
                cout << "Cannot take remainder with zero";
            else
                cout << "Remainder is: " << fmod(a, b);
            break;

        default:
            cout << "Enter valid choice of operation!";
    }

    return 0;
}