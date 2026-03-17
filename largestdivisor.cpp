int largestDivisorLessThanN(int n) {
    if (n <= 1) return -1;
    
    for (int i = n/2; i >= 1; i--) {
        if (n % i == 0) {
            return i;
        }
    }
    
    return 1; 
}

int largestDivisorEfficient(int n) {
    if (n <= 1) return -1;
    
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) {
            return n / i; 
        }
    }
    
    return 1;
}

cout << "Largest divisor < " << n << ": " << largestDivisorLessThanN(28) << endl;
