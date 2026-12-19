#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int twosFactors = 0;
        int threesFactors = 0;
        bool flag = false;
        while(n > 1){
            if(n % 2 == 0){
                n /= 2;
                twosFactors++;
            }
            if(n % 3 == 0){
                n /= 3;
                threesFactors++;
            }
            else {
                cout<<-1<<'\n';
                flag = true;
                break;
                
            }
        }
        if(!flag)cout<<(threesFactors < twosFactors ? -1 : (threesFactors + (threesFactors - twosFactors)))<<'\n';
    }
}