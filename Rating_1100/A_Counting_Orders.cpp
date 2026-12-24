#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define vec vector<long long>
int solve(vector<long long>&arr, long long &n){
        ll l = 0, r = arr.size();
        while(l < r){
            ll mid = l + (r - l)/2;
            if(arr[mid] > n){
                r = mid;   
            }
            else{
                l = mid + 1;
            }
        }
        return l;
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
        long long n;
        cin >> n;
        vec a = ary(n);
        vec b = ary(n);
        sort(a.begin(), a.end());
        sort(b.rbegin(), b.rend());
        ll res = 1;
        for(int i = 0; i < n; i++){
            ll ubound = solve(a, b[i]);
            
            ll over = n - ubound - i;
            res = (1LL*res*max(0LL, over)) % (1000000007LL);

        }
        cout<<res<<'\n';

    }

    return 0;
}