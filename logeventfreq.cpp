#include <iostream>
#include <string>
#include <vector>
#include <unordered_map>
using namespace std;
string mostCommonEvent(vector<string>& logs) {
    unordered_map<string, int> freq;
    for (string& log : logs) freq[log]++;
    string mostCommon = "";
    int maxCount = 0;
    for (auto& p : freq) if (p.second > maxCount) { maxCount = p.second; mostCommon = p.first; }
    return mostCommon;
}