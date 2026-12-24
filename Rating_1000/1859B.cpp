#include <bits/stdc++.h>
using namespace std;

int main() {

    int t;
    cin >> t;

    while (t--) {
        
        long long n;
        cin>>n;
        
        
        
        long long secondmin = INT_MAX;
        long long firstmini = INT_MAX;

        vector<vector<long long>>mat;
        for(int i = 0; i < n; i++){
            long long m;
            cin>>m;
            vector<long long>arr(m);
            for(int j = 0; j < m; j++){
                int  a;
                cin>>a;
                arr[j] = a;
                
            }
            
            sort(arr.begin(), arr.end());
            firstmini = min(firstmini, arr[0]);
            secondmin = min(secondmin, arr[1]);
            mat.push_back(arr);
        }
        long long res = firstmini;
        for(int i = 0; i < n; i++){
            res += mat[i][1];
        }
        res -= secondmin;
        cout<< res<<'\n';
    }

    return 0;
}