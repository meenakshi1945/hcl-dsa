#include <iostream>
#include <vector>
using namespace std;
int longestSubarraySumLEK(vector<int>& nums, int k) {
    int left = 0, sum = 0, maxLen = 0;
    for (int right = 0; right < nums.size(); right++) {
        sum += nums[right];
        while (sum > k) sum -= nums[left++];
        if (right - left + 1 > maxLen) maxLen = right - left + 1;
    }
    return maxLen;
}