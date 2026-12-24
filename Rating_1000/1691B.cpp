#include <bits/stdc++.h>
using namespace std;

int main() {

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin>>n;
        unordered_map<int,int>mp;
        vector<int>arr(n);
        cin>>arr[0];
        mp[arr[0]]++;
        for(int i = 1; i  < n; i++){
            cin>>arr[i];
            mp[arr[i]]++;
        }
        bool flag = false;
        for(auto it :mp){
            if(it.second == 1){
                cout<<-1<<'\n';
                flag = true;
                break;
            }
        }
        if(flag)continue;
        
        for(int i = 0; i < n;){
            int r = i + mp[arr[i]];
            cout<<r<< " ";
            int l = i;
            while(l < r - 1){
                
                cout<<l + 1<< " ";
                l++;
                
            }
            i = r;
        }
        cout<<'\n';
    }

    return 0;
}