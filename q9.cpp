#include <iostream>
using namespace std;

void swapByValue(int a, int b)
{
    int temp = a;
    a = b;
    b = temp;

    cout << "Inside function: " << a << " " << b << endl;
}

int main()
{
    int x = 10, y = 20;

    cout << "Before function: " << x << " " << y << endl;

    swapByValue(x, y);

    cout << "After function: " << x << " " << y << endl;

    return 0;
}