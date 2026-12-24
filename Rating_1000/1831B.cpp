#include <bits/stdc++.h>
using namespace std;

int main() {

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin>>n;
        vector<int>a(n), b(n);
        vector<int> mpa(2*n + 1, 0), mpb(2*n + 1, 0);
        
        int cnta = 1;
        cin>>a[0];
        mpa[a[0]] = 1; 
        for(int i = 1; i < n; i++){
            cin>>a[i];
            if(a[i- 1] == a[i])cnta++;
            else cnta = 1;
            
            mpa[a[i]] = max(mpa[a[i]], cnta);
        }
        int cntb = 1;
        cin>>b[0];
        mpb[b[0]] = 1;
        for(int i = 1; i < n; i++){
            cin>>b[i];
            if(b[i] == b[i - 1])cntb++;
            else cntb = 1;
            mpb[b[i]] = max(mpb[b[i]], cntb);
        }
        int maxFreq = 0;
        for(int i = 1; i <= 2*n; i++) {
            maxFreq = max(maxFreq, mpa[i] + mpb[i]);
        }
        cout<<maxFreq<<'\n';
    }

    return 0;
}