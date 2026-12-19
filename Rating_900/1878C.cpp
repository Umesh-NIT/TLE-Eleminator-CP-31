#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n, k, x;
        cin>>n>>k>>x;
        long long minSum = 1LL * k*(k + 1)/2;
        long long maxSum = 1LL * n*(n + 1)/2 - 1LL * (n - k)*(n - k + 1)/2;
        if(x < minSum || x > maxSum)cout<<"NO"<<'\n';
        else
        cout<< (maxSum >= x ? "YES" : "NO")<<'\n';
    }
}