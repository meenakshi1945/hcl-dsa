#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
#include <climits>
using namespace std;
int shortestPathAllPoints(vector<vector<int>>& grid, vector<int>& points) {
    int k = points.size();
    vector<vector<int>> dist(k, vector<int>(k, 0));
    for (int i = 0; i < k; i++) {
        for (int j = i+1; j < k; j++) {
            int d = abs(points[i]-points[j]);
            dist[i][j] = dist[j][i] = d;
        }
    }
    vector<int> perm(k);
    for (int i = 0; i < k; i++) perm[i] = i;
    int minDist = INT_MAX;
    do {
        int total = 0;
        for (int i = 0; i < k-1; i++) total += dist[perm[i]][perm[i+1]];
        if (total < minDist) minDist = total;
    } while (next_permutation(perm.begin(), perm.end()));
    return minDist;
}