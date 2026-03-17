#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int minMergeCost(vector<int>& files) {
    priority_queue<int, vector<int>, greater<int>> pq(files.begin(), files.end());
    int totalCost = 0;
    while (pq.size() > 1) {
        int first = pq.top(); pq.pop();
        int second = pq.top(); pq.pop();
        int cost = first + second;
        totalCost += cost;
        pq.push(cost);
    }
    return totalCost;
}