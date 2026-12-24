#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, k, r;
    cin>>n>>k>>r;
    vector<vector<int>>adj(n + 1);
    for(int i = 0; i < n - 1; i++){
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
    vector<int>depth(n + 1, 0);
    vector<int>parent(n + 1, -1);
    vector<int>order;
    order.push_back(r);
    parent[r] = 0;
    for(int i = 0; i < (int)order.size(); i++){
        int u = order[i];
        for(int v : adj[u]){
            if(v == parent[u])continue;
            parent[v] = u;
            depth[v] = depth[u] + 1;
            order.push_back(v);
        }
    }
    vector<int>sz(n + 1, 1);
    vector<long long>h;
    for(int i = n- 1; i >= 0; i--){
        int u = order[i];
        if(parent[u] != 0)sz[parent[u]] += sz[u];
    }
    for(int u = 1; u <= n; u++){
        h.push_back(1LL*depth[u] - sz[u] + 1);
    }
    sort(h.rbegin(), h.rend());
    long long ans  = 0;
    for(int i = 0; i < k; i++){
        ans += h[i];
    }
    cout<<ans<<'\n';

    return 0;
}