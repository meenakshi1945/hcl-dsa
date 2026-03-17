#include <iostream>
#include <string>
#include <vector>
#include <climits>
using namespace std;
string minWindow(string s, string t) {
    vector<int> count(128, 0);
    for (char c : t) count[c]++;
    int left = 0, right = 0, minLen = INT_MAX, start = 0, required = t.length();
    while (right < s.length()) {
        if (count[s[right++]]-- > 0) required--;
        while (required == 0) {
            if (right - left < minLen) { minLen = right - left; start = left; }
            if (++count[s[left++]] > 0) required++;
        }
    }
    return minLen == INT_MAX ? "" : s.substr(start, minLen);
}