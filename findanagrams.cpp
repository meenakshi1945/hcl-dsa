#include <iostream>
#include <string>
#include <vector>
using namespace std;
vector<int> findAnagrams(string s, string p) {
    vector<int> count(26, 0), result;
    for (char c : p) count[c - 'a']++;
    int left = 0, right = 0, required = p.length();
    while (right < s.length()) {
        if (count[s[right++] - 'a']-- > 0) required--;
        while (required == 0) {
            if (right - left == p.length()) result.push_back(left);
            if (++count[s[left++] - 'a'] > 0) required++;
        }
    }
    return result;
}