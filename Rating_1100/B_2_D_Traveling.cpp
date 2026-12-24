#include <bits/stdc++.h>
using namespace std;

vector<long long> solve(vector<long long>&arr, long long &n){

}
vector<long long> ary(long long &n) {
    vector<long long>a(n);
    for (long long i = 0; i < n; i++) {
        cin >> a[i];
    }
    return a;
}

int main() {

    int t;
    cin >> t;

    while (t--) {
        int n,k, a,b;
        cin >>n>>k>>a>>b;
        vector<pair<int,int>>arr(n);
        for(int i = 0; i < n; i++){
            cin>>arr[i].first>>arr[i].second;
        }
        pair<int,int>start = {arr[a - 1].first, arr[a-1].second};//{x,y}
        pair<int, int>end = {arr[b -1].first, arr[b - 1].second};
        long long costAtoMajor = LLONG_MAX;
        long long costMajortoB = LLONG_MAX;
        for(int i = 0; i < k; i++){
            long long diffx = 1LL*arr[i].first - start.first;
            if(diffx < 0)diffx = -diffx;
            long long diffy = 1LL*arr[i].second - start.second;
            if(diffy < 0) diffy = -diffy;
            long long diffxb = 1LL*arr[i].first - end.first;
            if(diffxb < 0)diffxb = -diffxb;
            long long diffyb = 1LL*arr[i].second - end.second;
            if(diffyb < 0)diffyb = -diffyb;
            costAtoMajor = min(costAtoMajor, (long long)(1LL*diffx + diffy));
            costMajortoB = min(costMajortoB, (long long)(1LL*diffxb + diffyb));
        }
        long long totalCost = 1LL*costMajortoB + costAtoMajor;
        long long dx = 1LL * start.first - end.first;
        long long dy = 1LL * start.second - end.second;
        long long costAtoB = abs(dx) + abs(dy);
        if(k == 0)cout<<costAtoB<<'\n';
        else cout<<(totalCost > costAtoB ? costAtoB : totalCost)<<'\n';
    }

    return 0;

}