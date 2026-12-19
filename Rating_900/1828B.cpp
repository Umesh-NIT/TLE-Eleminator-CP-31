#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        vector<int> p(n);
        for(int i = 0; i < n; i++)cin>>p[i];
        int swaps = 0;
       
        int j = 0, i = n - 1;
        while(i >= 0 && j < n){
            if(p[j] == j + 1)j++;
            if(p[i] == i + 1)i--;
            else if(p[i] < p[j]){
               swaps = i - j + 1;
               break;
            }
            else j++;
        }
        cout<<swaps<<'\n';
    }
}