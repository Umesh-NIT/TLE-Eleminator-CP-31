#include <bits/stdc++.h>
using namespace std;

int main() {

    long long n, d;
    cin>>n>>d;
    vector<int>p(n);
    for(int i = 0; i < n; i++)cin>>p[i];
    sort(p.begin(), p.end());
    
    int cnt = 0;
    int r = n - 1;
    while(n >= 0){
        long long candidate = ceil(d*1.0 / p[r]) == d / p[r] ? ceil(d*1.0 / p[r]) + 1 : ceil(d*1.0 / p[r]);
        r--;
        n = n - candidate; 
        if(n < 0)break;
        cnt++;
    }
    cout<<cnt<<'\n';
    return 0;
}