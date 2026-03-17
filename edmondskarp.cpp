#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
#include <climits>
using namespace std;

int bfs(vector<vector<int>>& graph, vector<int>& parent, int s, int t) {
    fill(parent.begin(), parent.end(), -1);
    parent[s] = s;
    queue<pair<int, int>> q;
    q.push({s, INT_MAX});
    while (!q.empty()) {
        int u = q.front().first;
        int flow = q.front().second;
        q.pop();
        for (int v = 0; v < graph.size(); v++) {
            if (parent[v] == -1 && graph[u][v] > 0) {
                parent[v] = u;
                int newFlow = min(flow, graph[u][v]);
                if (v == t) return newFlow;
                q.push({v, newFlow});
            }
        }
    }
    return 0;
}

int maxFlow(vector<vector<int>>& graph, int s, int t) {
    int flow = 0;
    vector<int> parent(graph.size());
    int newFlow;
    while ((newFlow = bfs(graph, parent, s, t)) > 0) {
        flow += newFlow;
        int v = t;
        while (v != s) {
            int u = parent[v];
            graph[u][v] -= newFlow;
            graph[v][u] += newFlow;
            v = u;
        }
    }
    return flow;
}