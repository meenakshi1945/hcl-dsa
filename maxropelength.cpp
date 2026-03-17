#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
bool canCut(vector<int>& ropes, int len, int k) {
    int count = 0;
    for (int r : ropes) count += r / len;
    return count >= k;
}
int maxRopeLength(vector<int>& ropes, int k) {
    int left = 1, right = *max_element(ropes.begin(), ropes.end());
    int ans = 0;
    while (left <= right) {
        int mid1 = left + (right - left) / 3;
        int mid2 = right - (right - left) / 3;
        if (canCut(ropes, mid1, k) && canCut(ropes, mid2, k)) {
            ans = max(ans, mid2);
            left = mid1 + 1;
        } else if (canCut(ropes, mid1, k)) {
            ans = max(ans, mid1);
            left = mid1 + 1;
        } else left = mid1 + 1;
    }
    return ans;
}