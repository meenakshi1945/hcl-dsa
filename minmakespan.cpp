#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
using namespace std;

int minimizeMakespan(vector<int>& jobs, int machines) {
    int low = *max_element(jobs.begin(), jobs.end());
    int high = accumulate(jobs.begin(), jobs.end(), 0);
    int result = high;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        int machineCount = 1;
        int currentSum = 0;
        for (int job : jobs) {
            if (currentSum + job <= mid) {
                currentSum += job;
            } else {
                machineCount++;
                currentSum = job;
            }
        }
        if (machineCount <= machines) {
            result = mid;
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }
    return result;
}