#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;
bool isHamiltonian(vector<int>& perm, vector<vector<bool>>& graph) {
    for (int i = 0; i < perm.size() - 1; i++) 
        if (!graph[perm[i]][perm[i+1]]) return false;
    return true;
}
vector<vector<int>> findHamiltonianPaths(int n, vector<vector<bool>>& graph) {
    vector<int> perm(n);
    for (int i = 0; i < n; i++) perm[i] = i;
    vector<vector<int>> result;
    do { if (isHamiltonian(perm, graph)) result.push_back(perm);
    } while (next_permutation(perm.begin(), perm.end()));
    return result;
}