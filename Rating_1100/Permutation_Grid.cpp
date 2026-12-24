#include <bits/stdc++.h>
using namespace std;

vector<long long> solve(vector<long long>&arr, long long &n){

}

vector<long long> ary(long long &n) {
    vector<long long>a(n);
    for (long long i = 0; i < n; i++) {
        cin >> a[i];
    }
    return a;
}

int main() {

    int t;
    cin >> t;

    while (t--) {
        long long n, q;
        cin >> n>>q;
        unordered_map<int,int>mp;
        vector<vector<int>>vis(n + 1, vector<int>(n + 1, 0));
        for(int i = 1; i <= n; i++){
            int x;
            cin>>x;
            mp[i] = x;
            vis[i][x] = 1;
        } 
        for(int i = 0; i < q; i++){
            pair<int,int>start, end;
            cin>>start.first>>start.second>>end.first>>end.second;
            int miniVis = INT_MAX;
            queue<pair<int,int>>q;
            vector<vector<int>>vis1 = vis;
            

        }
        

        
    }

    return 0;
}