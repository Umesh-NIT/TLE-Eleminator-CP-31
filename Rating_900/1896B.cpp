#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int>arr(n);
        int cnt_zeros = 0;
        int break_cnt = 0;
        for(int i = 1; i < n; i++){
            cin>>arr[i];
            if(arr[i] == 0)cnt_zeros++;
            if(i > 0 && arr[i] != 0 && arr[i-1] == 0)break_cnt++;
        
        }
    
        if(cnt_zeros == n)cout<<0<<'\n';
        else if(break_cnt > 2)cout<<2<<'\n';
        else cout<<1<<'\n';
    }
    return 0;
}