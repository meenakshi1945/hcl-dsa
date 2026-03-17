#include <iostream>
#include <vector>
using namespace std;
vector<pair<int,int>> pairSum(vector<int>& nums, int target) {
    vector<pair<int,int>> result;
    int left = 0, right = nums.size() - 1;
    while (left < right) {
        int sum = nums[left] + nums[right];
        if (sum == target) result.push_back({nums[left++], nums[right--]});
        else if (sum < target) left++;
        else right--;
    }
    return result;
}