#include <iostream>
#include <vector>
using namespace std;
class DSU {
    vector<int> parent;
public:
    DSU(int n) {
        parent.resize(n);
        for (int i = 0; i < n; i++) parent[i] = i;
    }
    int find(int x) {
        if (parent[x] != x) parent[x] = find(parent[x]);
        return parent[x];
    }
    bool unite(int x, int y) {
        int rx = find(x), ry = find(y);
        if (rx == ry) return false;
        parent[ry] = rx;
        return true;
    }
};
bool hasCycle(vector<pair<int,int>>& edges, int n) {
    DSU dsu(n);
    for (auto& e : edges) if (!dsu.unite(e.first, e.second)) return true;
    return false;
}