#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int maxCost = 0;
        int cost =0;
        string s;
        cin>>s;
        for(int i = 1; i < n; i++){
            if(s[i] == s[i - 1])cost++;
            else{
                maxCost = max(maxCost, cost);
                cost = 0;
            }
        }
        maxCost = max(maxCost, cost);
        cout<<maxCost + 2<<'\n';

    }
}