#include <iostream>
using namespace std;

void someAlgorithm(int n) {
    int x = 0;  

    
    for(int i = 0; i < n; i++) {
        for(int j = 0; j <= i; j++) {
            x = x + j;  
            cout << "i = " << i << ", j = " << j << ", x = " << x << endl;
        }
    }

    cout << "Final value of x = " << x << endl;  
}

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    someAlgorithm(n);

    return 0;
}
