#include <iostream>
using namespace std;

void someAlgorithm(int n)
{
    int x;
    cout << "Enter a number: ";
    cin >> x;

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            for (int k = 0; k < n; k++)
            {
                if (k < n)
                {
                }
            }
        }
    }

    x = x + 1;

    for (int i = 0; i < n; i++)
    {
        for (int j = 10; j >= 1; j--)
        {
            x = j;
        }
    }

    cout << "Final value of x = " << x << endl;
}

int main()
{
    int n;
    cout << "Enter n: ";
    cin >> n;

    someAlgorithm(n);

    return 0;
}
