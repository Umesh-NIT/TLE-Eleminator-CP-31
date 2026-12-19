#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        int n = s.size();
        int ones = 0;
        for(auto c : s)if(c == '1')ones++;
        int zeors = n - ones;
        int cnt = 0;
        if(ones == zeors){
            cout<<0<<'\n';
        }
        else if(ones > zeors){
            for(int i = 0; i < n; i++){
                if(s[i] == '1'){
                    if(zeors > 0)zeors--;
                    else {
                        cnt = n - i;
                         break;
                    }

                }
            }
            cout<<cnt<<'\n';
        }
        else{
            for(int i = 0; i< n; i++){
                if(s[i] == '0'){
                if(ones > 0)ones--;
                else {cnt = n - i;
                 break;
                }
            }
            }
            cout<<cnt<<'\n';
        }
        
    }
}