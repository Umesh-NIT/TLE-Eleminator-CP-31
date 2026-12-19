#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int a, b;
        cin>>a>>b;
        int xk, yk;
        cin>>xk>>yk;
        int xq, yq;
        cin>>xq>>yq;
        int dr[] = {-a, -a, -b, b, a, a, b, -b};
        int dc[] = {-b, b, a, a, b, -b, -a, -a};
        set<pair<int,int>>st;
        for(int i = 0; i < 8; i++){
            int x = xk + dr[i];
            int y = yk + dc[i];

                st.insert({x, y});
            
        }
        int cnt = 0;
        for(int i = 0; i < 8; i++){
            int x = xq + dr[i];
            int y = yq + dc[i];
           
            if(st.find({x, y}) != st.end()){
                cnt++;
            
            }    
        }
        cout<< (a == b ? cnt/2 : cnt) <<'\n';
    }
}