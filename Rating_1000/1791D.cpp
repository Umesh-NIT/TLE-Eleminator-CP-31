#include <bits/stdc++.h>
using namespace std;

int main() {

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin>>n;
        string s;
        cin>>s;
        unordered_map<char, int>mpleft, mprigh;
        for(auto c : s)mprigh[c]++;
        int maxVal = 0;
        for(int i = 0; i < n; i++){
            mpleft[s[i]]++;
            mprigh[s[i]]--;
            if(mprigh[s[i]] <= 0){
                mprigh.erase(s[i]);
            }
            int size = mpleft.size() + mprigh.size();
            maxVal = max(maxVal, size);
        }
        cout<<maxVal<<'\n';
    }

    return 0;
}