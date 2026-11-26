#include <iostream>
using namespace std;

void printLine(char ch, int n)
{
    for (int i = 1; i <= n; i++)
    {
        cout << ch;
    }
    cout << endl;
}

int main()
{
    string name = "Sharik";

    printLine('*', 20);
    cout << name << endl;
    printLine('*', 20);

    return 0;
}