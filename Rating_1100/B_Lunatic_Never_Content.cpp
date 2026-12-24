#include <bits/stdc++.h>
using namespace std;
#include <numeric>
#define ll long long
#define vec vector<long long>

vector<ll> solve(vector<ll>&arr, ll &n){

}
bool ispalindrom(vec & a, ll & x){
    ll l = 0, r = a.size() - 1;
    while(l < r){
        if((a[l] % x ) != (a[r] % x)){
            return false;
        }
        l++;
        r--;
    }
    return true;
}

vector<ll> ary(ll &n) {
    vector<ll>a(n);
    for (ll i = 0; i < n; i++) {
        cin >> a[i];
    }
    return a;
}

int main() {

    int t;
    cin >> t;

    while (t--) {
        ll n;
        cin >> n;
        vector<ll> a = ary(n);
        ll ans = 0;
        for(ll i = 0; i < n; i++){
            ans = std::gcd(ans, abs(a[i] - a[n - i - 1]));
        }
        cout<<ans<<'\n';
    }

    return 0;
}
