#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        string s, t;
        cin>>s>>t;
        unordered_map<char, int> mp;
        for(char c : t)mp[c]++;
        int l = s.length();
        for(int i = l - 1; i >= 0; i--){
            if(t.empty())break;
            if(s[i] == t.back()){
                t.pop_back();
                mp[s[i]]--;
            }
            else if(mp[s[i]] > 0){
                break;
            }
        }
        cout<<(t.empty() ? "YES\n" : "NO\n");
    }
}