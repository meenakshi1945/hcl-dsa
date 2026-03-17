#include <iostream>
#include <vector>
#include <queue>
#include <climits>
using namespace std;
vector<int> shortestPathDAG(vector<vector<pair<int,int>>>& adj, int src, int n) {
    vector<int> dist(n, INT_MAX);
    dist[src] = 0;
    vector<int> inDegree(n, 0);
    for (int u = 0; u < n; u++) for (auto& e : adj[u]) inDegree[e.first]++;
    queue<int> q;
    for (int i = 0; i < n; i++) if (inDegree[i] == 0) q.push(i);
    while (!q.empty()) {
        int u = q.front(); q.pop();
        for (auto& e : adj[u]) {
            int v = e.first, w = e.second;
            if (dist[u] != INT_MAX && dist[u] + w < dist[v]) dist[v] = dist[u] + w;
            if (--inDegree[v] == 0) q.push(v);
        }
    }
    return dist;
}