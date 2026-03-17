#include <iostream>
#include <string>
using namespace std;
bool brutePatternMatch(string text, string pattern) {
    int n = text.length(), m = pattern.length();
    for (int i = 0; i <= n - m; i++) {
        bool match = true;
        for (int j = 0; j < m; j++) if (text[i + j] != pattern[j]) { match = false; break; }
        if (match) return true;
    }
    return false;
}