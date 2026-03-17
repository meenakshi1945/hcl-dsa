#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

vector<pair<int, int>> mergeIntervals(vector<pair<int, int>>& intervals) {
    if (intervals.empty()) return {};

    sort(intervals.begin(), intervals.end());
    
    vector<pair<int, int>> result;
    result.push_back(intervals[0]);
    
    for (int i = 1; i < intervals.size(); i++) {
        auto& last = result.back();
        
        if (intervals[i].first <= last.second) {
            // Overlapping - merge
            last.second = max(last.second, intervals[i].second);
        } else {
            // Non-overlapping - add new interval
            result.push_back(intervals[i]);
        }
    }
    
    return result;
}

int main() {
    vector<pair<int, int>> intervals = {{1,3}, {2,6}, {8,10}, {9,12}};
    vector<pair<int, int>> merged = mergeIntervals(intervals);
    
    for (auto& p : merged) {
        cout << "(" << p.first << "," << p.second << ") ";
    }

    return 0;
}