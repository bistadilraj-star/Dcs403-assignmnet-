#include <iostream>
using namespace std;

void someAlgorithm(int n)
{
    int x;
    cout << "Enter a number: ";
    cin >> x;

    for (int i = 1; i <= n; i += 5)
    {
        if (i <= n)
        {
            cout << "i = " << i << endl;
        }
    }

    cout << "Loop finished." << endl;
}

int main()
{
    int n;
    cout << "Enter n: ";
    cin >> n;

    someAlgorithm(n);

    return 0;
}
