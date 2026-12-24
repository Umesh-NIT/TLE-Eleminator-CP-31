#include <bits/stdc++.h>
using namespace std;

int main() {

    int t;
    cin >> t;

    while (t--) {
        int n,k;
        cin>>n>>k;
        string s;
        cin>>s;
        int maxColor = 0;
        unordered_map<char, int>mp;
        int l = 0;
        for(int r = 0; r < n; r++){
            mp[s[r]]++;
            while(r -l + 1 > k){
                mp[s[l]]--;
                if(mp[s[l]] <= 0)mp.erase(s[l]);
                l++;
            }
            maxColor = max(maxColor, mp['B']);

        }
        int res= k - maxColor;
        cout<< (res <= 0 ? 0 : res)<<'\n';
        
    }

    return 0;
}