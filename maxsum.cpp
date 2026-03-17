#include <iostream>
#include <vector>
using namespace std;
int maxSumSubarray(vector<int>& nums, int k) {
    int sum = 0, maxSum = 0;
    for (int i = 0; i < k; i++) sum += nums[i];
    maxSum = sum;
    for (int i = k; i < nums.size(); i++) {
        sum += nums[i] - nums[i - k];
        if (sum > maxSum) maxSum = sum;
    }
    return maxSum;
}