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
        long long n , c;
        cin >> n >> c;
        unordered_map<long long, long long>mp;
        for(int i = 0; i < n; i++){
            long long a;
            cin>>a;
            mp[a]++;
        }
        long long u = 0;
        long long v = 0;
        for(auto it : mp){
            if(it.second == 1){
                u += 4;
                v += (2*it.first);
                c -= (1LL*it.first * it.first);

            }
            else{
                u += (1LL*4*it.second);
                v += (1LL*2*it.first *it.second);
                c -= (1LL*it.first *1LL* it.first*1LL*it.second);
            }
        }
        long long res = (-v + sqrtl((long double)v*v + (long double)u*c))/u;
        cout<<res<<'\n';
        
    }

    return 0;
}