#include <iostream>
#include <cmath>
using namespace std;

int countProperDivisors(int n) {
    if (n <= 1) return 0;
    
    int count = 1;
    
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) {
            if (i == n/i) {
                count++;
            } else {
                count += 2;
            }
        }
    }
    
    return count;
}

void listProperDivisors(int n) {
    cout << "Proper divisors of " << n << ": 1";
    for (int i = 2; i < n; i++) {
        if (n % i == 0) {
            cout << ", " << i;
        }
    }
    cout << endl;
}

int main() {
    int n = 28;
    cout << "Count of proper divisors: " << countProperDivisors(n) << endl;
   
    
    listProperDivisors(n);
    return 0;
}