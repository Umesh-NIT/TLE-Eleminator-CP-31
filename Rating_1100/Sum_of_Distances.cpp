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
        long long a, b, d;
        cin>>a>>b>>d;
        long long lower = -(a + b +d)/2;
        long long upper = (a + b + d)/2;
        long long cnt = 0;
        while(lower <= upper){
            if(abs(lower - a) + abs(lower - b) == d)cnt++;
            lower++;
        }
        cout<<cnt<<'\n';

        
    }

    return 0;
}