#include <iostream>
using namespace std;

int fibonacci(int n)
{
    if (n == 0)
        return 0;
    if (n == 1)
        return 1;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

void printFibonacciSeries(int n, int index = 0)
{
    if (index == n)
        return;

    cout << fibonacci(index) << " ";
    printFibonacciSeries(n, index + 1);
}

int main()
{
    int n;

    cout << "Enter number: ";
    cin >> n;

    cout << "Fibonacci(" << n << ") = " << fibonacci(n) << endl;

    cout << "Fibonacci series up to " << n << " terms: ";
    printFibonacciSeries(n);

    return 0;
}
