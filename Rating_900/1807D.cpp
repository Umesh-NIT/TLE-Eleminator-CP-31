#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n, q;
        cin>>n>>q;
        vector<long long> a(n);
         
         cin>>a[0];
        for(int i = 1; i < n; i++){
            cin>>a[i];
            a[i] += a[i - 1];
        }
        for(int i = 0; i < q; i++){
            int l, r, k;
            cin>>l>>r>>k;
            long long sum = (l > 1 ? a[l - 2] : 0);
            sum += 1LL * k * (r - l + 1);
            sum += (r < n ? a[n - 1] - a[r - 1] : 0);
            cout<< (sum % 2 == 1 ? "YES" : "NO")<<'\n';

        }
    }
}