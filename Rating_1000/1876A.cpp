#include <bits/stdc++.h>
using namespace std;

int main() {

    int t;
    cin >> t;

    while (t--) {
        int n, p;
        cin>>n>>p;
        vector<pair<int,int>>ba(n);
        for(int i = 0; i < n; i++)cin>>ba[i].second;
        for(int i = 0; i < n; i++)cin>>ba[i].first;
        sort(ba.begin(), ba.end());  
        long long sum = p;
        int rem =  n - 1;
        for(int i = 0; i < n && rem >0 ; i++){
            if(ba[i].first >= p)break;
            int people = min(rem, ba[i].second);
            sum += 1LL * people * ba[i].first;

            rem -= people;
        }
        sum += 1LL * rem * p;
        cout<<sum<<'\n';
        
        
    }

    return 0;
}