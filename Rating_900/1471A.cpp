#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long  n, x;
        cin>>n>>x;
        long long maxLimit = 0;
        long long minLimit = 0;
        for(int i = 0; i < n; i++){
            long long a;
            cin>>a;
            minLimit += a;
            maxLimit += ceil(a*1.0/x);
        }
        
        minLimit = ceil(minLimit*1.0/x);
        cout<<minLimit<<" "<<maxLimit<<'\n';    
    
    }
}