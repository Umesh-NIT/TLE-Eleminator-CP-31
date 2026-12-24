#include <bits/stdc++.h>
using namespace std;

vector<int> arry(int n) {
    vector<int>a(n);
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
    return a;
}

int main() {

    int t;
    cin >> t;

    while (t--) {
        int n, q;
        cin >> n>>q;
        vector<int>a = arry(n);
        vector<int>aq = arry(q);
        int minPow = 31;
        for(int i = 0; i < q; i++){
            if(minPow <= aq[i])continue;
            minPow = aq[i];
            for(int j = 0; j < n; j++){
                if(a[j] % (1<<aq[i]) == 0){
                    a[j] += (1 << (aq[i] - 1));
                }
            }
        }
        for(auto it : a)cout<<it<<" ";
        cout<<'\n';

    }

    return 0;
}