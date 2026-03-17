#include <iostream>
#include <cmath>
using namespace std;

long long passwordCombinations(int length, bool repeat) {
    int choices = 10 + 26; // digits + uppercase letters
    if (repeat) {
        return pow(choices, length);
    } else {
        long long result = 1;
        for (int i = 0; i < length; i++) {
            result *= (choices - i);
        }
        return result;
    }
}

