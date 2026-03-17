#include <iostream>
#include <vector>
#include <map>
using namespace std;

map<int, int> primeFactorization(int n) {
    map<int, int> factors;
    for (int i = 2; i * i <= n; i++) {
        while (n % i == 0) {
            factors[i]++;
            n /= i;
        }
    }
    if (n > 1) factors[n]++;
    return factors;
}

void printFactorization(int n) {
    map<int, int> factors = primeFactorization(n);
    bool first = true;
    for (auto& p : factors) {
        if (!first) cout << " × ";
        cout << p.first;
        if (p.second > 1) cout << "^" << p.second;
        first = false;
    }
    cout << endl;
}