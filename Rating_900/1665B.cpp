#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> a(n);
        int maxFreq = 0;
        unordered_map<int, int> mp;
        for(int i = 0; i < n; i++){
            cin>>a[i];
            mp[a[i]]++;
            maxFreq = max(maxFreq, mp[a[i]]);
        }
        int cnt = 0;
        while(n > maxFreq){
            cnt++;
            if(maxFreq*2 <= n){
                cnt += maxFreq;
                maxFreq *= 2;
            }
            else break;

        }
        int remaining = n - maxFreq;
        
        cout<<cnt + remaining<<'\n';

    }
}