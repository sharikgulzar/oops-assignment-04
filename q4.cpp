#include <iostream>
using namespace std;

double add(double a, double b);
double subtract(double a, double b);
double multiply(double a, double b);
double divide(double a, double b);

int main()
{
    double a, b;
    int choice;

    cout << "Enter two numbers: ";
    cin >> a >> b;

    cout << "\n1. Add";
    cout << "\n2. Subtract";
    cout << "\n3. Multiply";
    cout << "\n4. Divide";
    cout << "\nEnter choice: ";

    cin >> choice;

    switch (choice)
    {
        case 1:
            cout << add(a, b);
            break;

        case 2:
            cout << subtract(a, b);
            break;

        case 3:
            cout << multiply(a, b);
            break;

        case 4:
            if (b != 0)
                cout << divide(a, b);
            else
                cout << "Division by zero not allowed";
            break;

        default:
            cout << "Invalid choice";
    }

    return 0;
}

double add(double a, double b)
{
    return a + b;
}

double subtract(double a, double b)
{
    return a - b;
}

double multiply(double a, double b)
{
    return a * b;
}

double divide(double a, double b)
{
    return a / b;
}