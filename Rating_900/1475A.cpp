#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        if(n % 2 == 1){
            cout<<"Yes"<<'\n';
            continue;
        }
        bool flag = false;
        while(n > 1){
            
            if(n % 2 == 1){
                cout<<"Yes"<<'\n';
                flag = true;
                break;
            }
            else n /= 2;
        }
        if(!flag)cout<<"No"<<'\n';
        
    }
}