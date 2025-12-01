#include <iostream>
using namespace std;

int fibTail(int n, int a, int b)
{
    if (n == 0)
        return a;
    return fibTail(n - 1, b, a + b);
}

int fib(int n)
{
    return fibTail(n, 0, 1);
}

int main()
{
    int n;
    cin >> n;

    cout << fib(n);
    return 0;
}
