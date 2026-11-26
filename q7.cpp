#include <iostream>
using namespace std;

int power(int base, int exp)
{
    int result = 1;

    while (exp > 0)
    {
        result = result * base;
        exp--;
    }

    return result;
}

int main()
{
    int base, exp;

    cout << "Enter base and exponent: ";
    cin >> base >> exp;

    cout << "Exponent before function: " << exp << endl;

    cout << "Result = " << power(base, exp) << endl;

    cout << "Exponent after function: " << exp << endl;

    return 0;
}