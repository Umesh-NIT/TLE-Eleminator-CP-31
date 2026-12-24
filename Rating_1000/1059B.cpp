#include <bits/stdc++.h>
using namespace std;

int main() {

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin>>n;
        vector<vector<int>>a(n);
        for(int i = 0; i < n; i++){
            int m;
            cin>>m;
            for(int j = 0; j < m; j++){
                int b;
                cin>>b;
                a[i].push_back(b);
            }
        }
    }

    return 0;
}