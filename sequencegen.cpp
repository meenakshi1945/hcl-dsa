#include <iostream>
#include <vector>
using namespace std;

vector<int> generateSequence(int n) {
    vector<int> result(n);
    int pos = 1;  // positive numbers start from 1
    int neg = -1; // negative numbers start from -1
    
    for (int i = 0; i < n; i++) {
        if (i % 2 == 0) { // odd position (0-based index is even)
            result[i] = pos++;
        } else { // even position (0-based index is odd)
            result[i] = neg--;
        }
    }
    
    return result;
}

int main() {
    int n = 7;
    vector<int> seq = generateSequence(n);
    
    for (int x : seq) cout << x << " ";
    // Output: 1 -1 2 -2 3 -3 4
    return 0;
}