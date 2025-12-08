#include <iostream>
using namespace std;

void someAlgorithm(int n) {
    int x;
    cout << "Enter a number: ";
    cin >> x;                  

    
    for(int i = 0; i < n; i++) {
        int y = i;             

        for(int j = 0; j < n; j++) {
            if(j < n) {        
                
            }
        }
    }

    x = x + 1;                 
    cout << "Final value of x = " << x << endl;  
}

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    someAlgorithm(n);

    return 0;
}
