#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        long long sum = 0;
        vector<long long> a(n);
        long long cnt1 = 0;
        long long cnt0 = 0;
        for(int i = 0; i < n; i++){
            cin>>a[i];
            sum += a[i];
            if(a[i] == 1) cnt1++;
            else if(a[i] == 0) cnt0++;
        }
        long long ans = cnt1 * pow(2, cnt0);
        cout<<ans<<'\n';
    }

}