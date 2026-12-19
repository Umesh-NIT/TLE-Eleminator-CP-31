#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
         int maxCnt = 0;
        if(n % 25 == 0)cout<<0<<'\n';
        else if(n < 25)cout<<-1<<'\n';
        else {      
        pair<int,int> p[4] = {{0,0}, {2,5},{5, 0}, {7,5}};
        vector<int>a;
        while(n > 0){
            int x = n % 10;
            a.push_back(x);
            n /= 10;
        }
        
       
        for(int i = 0; i < 4; i++){
            int cnt = 0;
            int l = a.size();
            for(int j = 0; j < l; j++){
                if(a[j] == p[i].second)while(j < l && a[j] != p[i].first)j++, cnt++;
                
            }
            maxCnt = max(maxCnt, cnt);
        }
    }
        cout<<maxCnt<<'\n';

    }
    return 0;
}