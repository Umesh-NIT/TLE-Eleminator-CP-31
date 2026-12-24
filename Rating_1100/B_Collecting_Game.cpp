#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n;
        cin >> n;
        vector<int> a(n);
        for(int i = 0; i < n; i++){
            cin >> a[i];
        }
        vector<pair<int,int>> b;
        for(int i = 0; i < n; i++){
            b.push_back({a[i], i});
        }
        sort(b.begin(), b.end());
        vector<long long> pref(n);
        pref[0] = b[0].first;
        for(int i = 1; i < n; i++){
            pref[i] = pref[i - 1] + b[i].first;
        }
        vector<int> ans(n);
        ans[n - 1] = n - 1;
        for(int i = n - 2; i >= 0; i--){
            if(pref[i] >= b[i + 1].first){
                ans[i] = ans[i + 1];
            }
            else{
                ans[i] = i;
            }
        }
        vector<int> result(n);

        for(int i = 0; i < n; i++){
            result[b[i].second] = ans[i];
        }

        for(int i = 0; i < n; i++){
            cout << result[i] << " ";
        }
        cout << '\n';
    }
    return 0;
}