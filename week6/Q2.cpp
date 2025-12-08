#include <iostream>
using namespace std;

void someAlgorithm(int n)
{
    int x;
    cout << "Enter a number: ";
    cin >> x;

    for (int i = n; i >= 1; i -= 4)
    {
        x = x + i;
        cout << "i = " << i << ", x = " << x << endl;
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
