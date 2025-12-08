#include <iostream>
using namespace std;

void someAlgorithm(int n)
{
    int x = 0;

    for (int i = n - 2; i >= 1; i--)
    {
        x = x + i;
    }

    cout << "After first loop x = " << x << endl;

    for (int i = 0; i < n; i++)
    {
        if (i == -1)
        {
        }
    }

    for (int i = 0; i < 6; i++)
    {
        x = i;
    }

    cout << "Final value of x = " << x << endl;
}

int main()
{
    int n = 10;
    someAlgorithm(n);

    return 0;
}
