#include <iostream>
#include <vector>
#include <algorithm>
#include <numeric>
using namespace std;

bool canAssign(vector<int>& projects, int k, int maxStress) {
    int members = 1;
    int currentStress = 0;
    for (int stress : projects) {
        if (stress > maxStress) return false;
        if (currentStress + stress <= maxStress) {
            currentStress += stress;
        } else {
            members++;
            currentStress = stress;
        }
    }
    return members <= k;
}

int minimizeMaxStress(vector<int>& projects, int k) {
    int low = *max_element(projects.begin(), projects.end());
    int high = accumulate(projects.begin(), projects.end(), 0);
    int result = high;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (canAssign(projects, k, mid)) {
            result = mid;
            high = mid - 1;
        } else {
            low = mid + 1;
        }
    }
    return result;
}