#include <iostream>
#include <vector>
#include <stack>
using namespace std;
void dfs(int u, vector<vector<int>>& adj, vector<bool>& visited, stack<int>& st) {
    visited[u] = true;
    for (int v : adj[u]) if (!visited[v]) dfs(v, adj, visited, st);
    st.push(u);
}
vector<int> topologicalSortDFS(vector<vector<int>>& adj, int n) {
    vector<bool> visited(n, false);
    stack<int> st;
    for (int i = 0; i < n; i++) if (!visited[i]) dfs(i, adj, visited, st);
    vector<int> result;
    while (!st.empty()) { result.push_back(st.top()); st.pop(); }
    return result;
}