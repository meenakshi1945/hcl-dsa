#include <iostream>
#include <vector>
using namespace std;
bool subsetSum(vector<int>& nums, int target, int index) {
    if (target == 0) return true;
    if (index >= nums.size() || target < 0) return false;
    return subsetSum(nums, target - nums[index], index + 1) || subsetSum(nums, target, index + 1);
}
bool canSum(vector<int>& nums, int target) {
    return subsetSum(nums, target, 0);
}