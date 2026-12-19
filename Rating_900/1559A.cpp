#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n; 
        cin>>n;
        int mindigit = INT_MAX;
        for(int i = 0; i < n; i++){
            int x;
            cin>>x;
            mindigit &= x;
        }
        cout<<mindigit<<'\n';
    }
}