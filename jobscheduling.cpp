#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

struct Job {
    int processingTime;
    int deadline;
};

bool compare(Job a, Job b) {
    return a.deadline < b.deadline;
}

int minimizeLateness(vector<Job>& jobs) {
    sort(jobs.begin(), jobs.end(), compare);
    int time = 0;
    int maxLateness = 0;
    for (Job& j : jobs) {
        time += j.processingTime;
        int lateness = max(0, time - j.deadline);
        if (lateness > maxLateness) maxLateness = lateness;
    }
    return maxLateness;
}