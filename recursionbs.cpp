#include <iostream>
#include <vector>
using namespace std;
int binarySearchRecursive(vector<int>& nums, int target, int left, int right) {
    if (left > right) return -1;
    int mid = left + (right - left) / 2;
    if (nums[mid] == target) return mid;
    if (nums[mid] > target) return binarySearchRecursive(nums, target, left, mid - 1);
    return binarySearchRecursive(nums, target, mid + 1, right);
}
int search(vector<int>& nums, int target) {
    return binarySearchRecursive(nums, target, 0, nums.size() - 1);
}