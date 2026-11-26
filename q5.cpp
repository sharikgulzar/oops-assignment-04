#include <iostream>
using namespace std;

int countDigits(int n)
{
    if (n == 0)
        return 1;

    int count = 0;

    while (n > 0)
    {
        count++;
        n = n / 10;
    }

    return count;
}

int reverseNumber(int n)
{
    int reverse = 0;

    while (n > 0)
    {
        int digit = n % 10;
        reverse = reverse * 10 + digit;
        n = n / 10;
    }

    return reverse;
}

bool isPalindrome(int n)
{
    return n == reverseNumber(n);
}

bool isArmstrong(int n)
{
    int original = n;
    int digits = countDigits(n);
    int sum = 0;

    while (n > 0)
    {
        int digit = n % 10;
        int power = 1;

        for (int i = 1; i <= digits; i++)
        {
            power *= digit;
        }

        sum += power;
        n /= 10;
    }

    return sum == original;
}

int main()
{
    int n;

    cout << "Enter a number: ";
    cin >> n;

    cout << "Digits = " << countDigits(n) << endl;
    cout << "Reverse = " << reverseNumber(n) << endl;

    cout << "Palindrome = "
         << (isPalindrome(n) ? "Yes" : "No") << endl;

    cout << "Armstrong = "
         << (isArmstrong(n) ? "Yes" : "No") << endl;

    return 0;
}