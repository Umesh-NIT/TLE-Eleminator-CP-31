#include <bits/stdc++.h>
using namespace std;

int main() {

    int t;
    cin >> t;

    while (t--) {
        long long n;
        cin>>n;
        unordered_map<int,int>mp;
        for(int i = 0; i < n; i++){
            int b;
            cin>>b;
            mp[b]++;
        }
        bool flag = true;
        for(auto it : mp){
            if(it.second >= 2){
                cout<<"YES"<<'\n';
                flag = false;
                break;
            }
        }
        if(flag)cout<<"NO"<<'\n';

    }

    return 0;
}