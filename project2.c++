#include <iostream>
using namespace std;

void calculate(double number_1, double number_2, char op)
{
    switch(op)
    {
        case '+':
            cout << "Result of addition is: " << number_1 + number_2;
            break;
        case '-':
            cout << "Result of subtraction is: " << number_1 - number_2;
            break;
        case '*':
            cout << "Result of multiplication is:  " << number_1 * number_2;
            break;
        case '/':
            if(number_2 != 0)
                cout << "Result of division is: " << number_1 / number_2;
            else
                cout << "division with zero is not possible";
            break;
        default:
            cout << "Invalid Operator!";
    }
}

int main()
{
    double num1, num2;
    char op;
    cout << "Enter first number: ";
    cin >> num1;
    cout << "Enter operator (+, -, *, /): ";
    cin >> op;
    cout << "Enter second number: ";
    cin >> num2;

    calculate(num1, num2, op);

    return 0;
}