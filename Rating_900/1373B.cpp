#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        int zeroCnt = 0;
        for(auto c : s)if(c == '0')zeroCnt++;
        int oneCnt = s.size() - zeroCnt;
        int mini = min(oneCnt, zeroCnt);
        cout<<(mini % 2  == 0 ? "NET" : "DA")<<'\n';
    }
}