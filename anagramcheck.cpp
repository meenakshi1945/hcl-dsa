#include <iostream>
#include <string>
#include <vector>
using namespace std;
bool areAnagramsFreq(string s1, string s2) {
    if (s1.length() != s2.length()) return false;
    vector<int> freq(256, 0);
    for (char c : s1) freq[c]++;
    for (char c : s2) if (--freq[c] < 0) return false;
    return true;
}