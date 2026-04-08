#include <iostream>
using namespace std;

int main()
{
    double num1, num2, result;
    char op;

    cout << "=============================\n";
    cout << "   Simple Calculator (C++)   \n";
    cout << "=============================\n";
    cout << "Operators: + | - | * | / | %\n";
    cout << "-----------------------------\n";

    cout << "Enter first number  : ";
    cin >> num1;

    cout << "Enter operator (+,-,*,/,%): ";
    cin >> op;

    cout << "Enter second number : ";
    cin >> num2;

    cout << "-----------------------------\n";

    switch (op)
    {
    case '+':
        result = num1 + num2;
        cout << "Result: " << num1 << " + " << num2 << " = " << result << endl;
        break;

    case '-':
        result = num1 - num2;
        cout << "Result: " << num1 << " - " << num2 << " = " << result << endl;
        break;

    case '*':
        result = num1 * num2;
        cout << "Result: " << num1 << " * " << num2 << " = " << result << endl;
        break;

    case '/':
        if (num2 == 0)
        {
            cout << "Error! Division by zero is not allowed.\n";
        }
        else
        {
            result = num1 / num2;
            cout << "Result: " << num1 << " / " << num2 << " = " << result << endl;
        }
        break;

    case '%':
        if ((int)num2 == 0)
        {
            cout << "Error! Modulus by zero is not allowed.\n";
        }
        else
        {
            result = (int)num1 % (int)num2;
            cout << "Result: " << (int)num1 << " % " << (int)num2 << " = " << result << endl;
        }
        break;

    default:
        cout << "Error! Invalid operator entered.\n";
    }

    cout << "=============================\n";
    return 0;
}