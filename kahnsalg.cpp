#include <iostream>
#include <vector>
#include <queue>
using namespace std;
vector<int> topologicalSortKahn(vector<vector<int>>& adj, int n) {
    vector<int> inDegree(n, 0);
    for (int u = 0; u < n; u++) for (int v : adj[u]) inDegree[v]++;
    queue<int> q;
    for (int i = 0; i < n; i++) if (inDegree[i] == 0) q.push(i);
    vector<int> result;
    while (!q.empty()) {
        int u = q.front(); q.pop();
        result.push_back(u);
        for (int v : adj[u]) if (--inDegree[v] == 0) q.push(v);
    }
    return result;
}