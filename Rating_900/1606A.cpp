#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        int n = s.length();
        int cntab = 0;
        int cntba = 0;
        for(int i = 1; i < n; i++){
            if(s[i] == 'a' && s[i - 1] == 'b')cntba++;
            else if(s[i] == 'b' && s[i - 1] == 'a')cntab++;
        }
        if(cntab == cntba)cout<<s<<'\n';
        else if(cntab > cntba){
            for(int i = 0; i < n; i++){
                if(s[i] == 'a'){
                    s[i] = 'b';
                    break;
                }
            }
            cout<<s<<'\n';
        }
        else {
            for(int i = 0; i < n; i++){
                if(s[i] == 'b'){
                    s[i] = 'a';
                    break;
                }
            }
            cout<<s<<'\n';
        }
    }
    return 0;
}