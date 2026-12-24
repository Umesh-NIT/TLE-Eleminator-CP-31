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
        long long n;
        cin >> n;
        string s;
        cin>>s;
        long long res= 0;
        if(s[0] == '1')res = 1;
        for(int i = 1; i < n; i++){
            if(s[i] == '1' && s[i - 1] == '1')res += 2;
            else if(s[i] == '1' && s[i - 1] != '1')res++;
        }
        cout<<res<<'\n';
        
    }

    return 0;
}