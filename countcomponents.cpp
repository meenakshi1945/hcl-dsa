#include <iostream>
#include <vector>
using namespace std;
void dfs(int u, vector<vector<int>>& adj, vector<bool>& visited) {
    visited[u] = true;
    for (int v : adj[u]) if (!visited[v]) dfs(v, adj, visited);
}
int countComponentsDFS(int n, vector<pair<int,int>>& edges) {
    vector<vector<int>> adj(n);
    for (auto& e : edges) {
        adj[e.first].push_back(e.second);
        adj[e.second].push_back(e.first);
    }
    vector<bool> visited(n, false);
    int count = 0;
    for (int i = 0; i < n; i++) if (!visited[i]) { dfs(i, adj, visited); count++; }
    return count;
}