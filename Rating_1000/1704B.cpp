#include <bits/stdc++.h>
using namespace std;

int main() {

    int t;
    cin >> t;

    while (t--) {
        int n, x;
        cin>>n>>x;
        vector<int>a(n);
        cin>>a[0];
        int lowerLimt = -x + a[0];
        int upperLimit = x + a[0];
        int cnt = 0;
        for(int i = 1; i < n; i++){
            cin>>a[i];
            upperLimit = min(upperLimit, x + a[i]);
            lowerLimt = max(lowerLimt, -x + a[i]);
            if(lowerLimt > upperLimit){
                cnt++;
                upperLimit = x + a[i];
                lowerLimt  = -x + a[i];
            }
        }
        cout<<cnt<<'\n';
    }

    return 0;
}