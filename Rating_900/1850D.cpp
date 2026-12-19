#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n, k;
        cin>>n>>k;
        vector<int> a(n);
        for(int i = 0; i < n; i++)cin>>a[i];
        sort(a.begin(), a.end());
        int cnt = 0;
        int maxDiff = 0;
        for(int i = 1; i < n; i++){
           if(abs(a[i] - a[i - 1]) <= k)cnt++;
           else {
             maxDiff = max(maxDiff, cnt);
             cnt = 0;
           }
        }
        maxDiff = max(maxDiff, cnt);
        cout<<n - maxDiff - 1<<'\n';
    }
}