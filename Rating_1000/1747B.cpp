#include <bits/stdc++.h>
using namespace std;

int main() {

    int t;
    cin >> t;

    while (t--) {
        int n, m;
        cin>>n>>m;
        long long sum = 0;
        int negCnt = 0;
        int absMind = INT_MAX;
        for(int i = 0; i < n; i++){
            
            for(int j = 0; j < m; j++){
                int a;
                cin>>a;
                if(a > 0)sum += a;
                else{
                    negCnt++;
                    sum -= a;
                }
                absMind = min(absMind, abs(a));
            }
            
        }
        cout<<(negCnt % 2 == 0 ? sum : (sum - 2 * absMind))<<'\n';
    }

    return 0;
}