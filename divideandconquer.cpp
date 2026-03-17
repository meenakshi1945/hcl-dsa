#include <iostream>
#include <vector>
#include <climits>
using namespace std;
int maxCrossingSum(vector<int>& nums, int left, int mid, int right) {
    int sum = 0, leftSum = INT_MIN, rightSum = INT_MIN;
    for (int i = mid; i >= left; i--) { sum += nums[i]; if (sum > leftSum) leftSum = sum; }
    sum = 0;
    for (int i = mid + 1; i <= right; i++) { sum += nums[i]; if (sum > rightSum) rightSum = sum; }
    return leftSum + rightSum;
}
int maxSubarraySum(vector<int>& nums, int left, int right) {
    if (left == right) return nums[left];
    int mid = left + (right - left) / 2;
    int leftSum = maxSubarraySum(nums, left, mid);
    int rightSum = maxSubarraySum(nums, mid + 1, right);
    int crossSum = maxCrossingSum(nums, left, mid, right);
    return max(max(leftSum, rightSum), crossSum);
}