#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;
vector<int> findDuplicates(vector<int>& ids) {
    unordered_map<int, int> freq;
    vector<int> result;
    for (int id : ids) freq[id]++;
    for (auto& p : freq) if (p.second > 1) result.push_back(p.first);
    return result;
}