#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        if(n % 2 == 1 ||  n < 4)cout<<-1<<'\n';
        else {
            long long  maxi = n / 4;
            long long mini = ceil(n / 6.0);
            
           cout<<mini<<" "<<maxi<<'\n';
        }
    }
}