#include <bits/stdc++.h>
using namespace std;
 
class DisjointSet {
    vector<int> parent, size;
 
public:
    DisjointSet(int n) {
        parent.resize(n + 1);
        size.resize(n + 1, 1);
        for (int i = 1; i <= n; i++) parent[i] = i;
    }
 
    int findPar(int node) {
        if (node == parent[node]) return node;
        return parent[node] = findPar(parent[node]);
    }
 
    void unionBySize(int u, int v) {
        int pu = findPar(u);
        int pv = findPar(v);
        if (pu == pv) return;
 
        if (size[pu] < size[pv]) {
            parent[pu] = pv;
            size[pv] += size[pu];
        } else {
            parent[pv] = pu;
            size[pu] += size[pv];
        }
    }
};
 
int main() {
    int n, m;
    cin >> n >> m;
 
    DisjointSet ds(n);
 
    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;
        ds.unionBySize(a, b);
    }
 
    vector<int> reps;
    for (int i = 1; i <= n; i++) {
        if (ds.findPar(i) == i) {
            reps.push_back(i);
        }
    }
 
    // Minimum roads needed
    cout << reps.size() - 1 << "\n";
 
    // Connect components
    for (int i = 1; i < reps.size(); i++) {
        cout << reps[i - 1] << " " << reps[i] << "\n";
    }
 
    return 0;
}