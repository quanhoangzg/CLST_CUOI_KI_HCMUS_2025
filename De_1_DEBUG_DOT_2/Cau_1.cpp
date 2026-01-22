#include <iostream>
using namespace std;

void printX(int n) {
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (j == i || j == n - i - 1) {
                cout << "*";
            } else {
                cout << ".";
            }
            
        }
        cout << endl;
    }
}

// Test
int main() {
    printX(5);
    return 0;
}