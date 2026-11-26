#include <iostream>
using namespace std;

int collatzSteps(int n)
{
    int steps = 0;

    while (n != 1)
    {
        if (n % 2 == 0)
        {
            n = n / 2;
        }
        else
        {
            n = 3 * n + 1;
        }

        steps++;
    }

    return steps;
}

int main()
{
    int n;

    cout << "Enter a number: ";
    cin >> n;

    if (n <= 0)
    {
        cout << "Enter a positive number";
        return 0;
    }

    cout << "Collatz steps = " << collatzSteps(n);

    return 0;
}