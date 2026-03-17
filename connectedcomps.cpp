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
    void unite(int x, int y) {
        parent[find(x)] = find(y);
    }
};
int countComponents(int n, vector<pair<int,int>>& edges) {
    DSU dsu(n);
    for (auto& e : edges) dsu.unite(e.first, e.second);
    int count = 0;
    for (int i = 0; i < n; i++) if (dsu.find(i) == i) count++;
    return count;
}