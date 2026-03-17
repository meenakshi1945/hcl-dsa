#include <iostream>
#include <vector>
#include <deque>
#include <climits>
using namespace std;
int minEdgeReversals(vector<pair<int,int>>& edges, int n) {
    vector<vector<pair<int,int>>> adj(n);
    for (auto& e : edges) {
        adj[e.first].push_back({e.second, 0});
        adj[e.second].push_back({e.first, 1});
    }
    vector<int> dist(n, INT_MAX);
    deque<int> dq;
    dist[0] = 0;
    dq.push_front(0);
    while (!dq.empty()) {
        int u = dq.front(); dq.pop_front();
        for (auto& e : adj[u]) {
            int v = e.first, w = e.second;
            if (dist[u] + w < dist[v]) {
                dist[v] = dist[u] + w;
                if (w == 0) dq.push_front(v);
                else dq.push_back(v);
            }
        }
    }
    return dist[n-1];
}