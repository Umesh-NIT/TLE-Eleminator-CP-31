#include <bits/stdc++.h>
using namespace std;

int main() {

    int t;
    cin >> t;

    while (t--) {
        int n, k;
        cin>>n>>k;
        vector<pair<int,int>>arr(n);
        for(int i = 0; i < n; i++){
           int a;
           cin>>a;
           int healthNeeded = a % k;
           if(healthNeeded == 0)healthNeeded = k;
           arr[i].first = healthNeeded;
           arr[i].second = i + 1;
        }
        sort(arr.begin(), arr.end(),[](auto &a, auto &b) {
            if (a.first != b.first)
                return a.first > b.first;

            return a.second < b.second;});
        for(auto it : arr){
            cout<<it.second<< " ";
        }
        cout<<'\n';
        
    }

    return 0;
}