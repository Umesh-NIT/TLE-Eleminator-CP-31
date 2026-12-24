#include <bits/stdc++.h>
using namespace std;

int main() {

    int t;
    cin >> t;

    while (t--) {
        int n, k;
        cin>>n>>k;
        vector<int>a(n);
        vector<int>b(n);
        int maxi = INT_MIN;
        for(int i = 0; i < n; i++){
            cin>>a[i];
            maxi = max(maxi, a[i]);
        }
        for(int i = 0; i < n; i++){
            cin>>b[i];
             maxi = max(maxi, b[i]);
        }
        
        int quets = k;
        for(int i = 0; i < n; i++){
            if(quets > 2)
        }
    }

    return 0;
}