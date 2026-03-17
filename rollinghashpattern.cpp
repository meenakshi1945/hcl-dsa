#include <iostream>
#include <string>
#include <vector>
using namespace std;
vector<int> rollingHash(string text, string pattern) {
    vector<int> result;
    int n = text.length(), m = pattern.length();
    if (n < m) return result;
    int base = 26, mod = 1e9+7;
    long long patternHash = 0, textHash = 0, power = 1;
    for (int i = 0; i < m; i++) {
        patternHash = (patternHash * base + pattern[i]) % mod;
        textHash = (textHash * base + text[i]) % mod;
        if (i < m-1) power = (power * base) % mod;
    }
    if (patternHash == textHash && text.substr(0, m) == pattern) result.push_back(0);
    for (int i = m; i < n; i++) {
        textHash = (textHash - text[i-m] * power % mod + mod) % mod;
        textHash = (textHash * base + text[i]) % mod;
        if (patternHash == textHash && text.substr(i-m+1, m) == pattern) result.push_back(i-m+1);
    }
    return result;
}