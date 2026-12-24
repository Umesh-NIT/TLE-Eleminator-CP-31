#include <bits/stdc++.h>
using namespace std;

int main() {

    int t;
    cin >> t;

    while (t--) {
        long long n, k , b, s;
        cin>>n>>k>>b>>s;
        long long temp = (1LL*k*b + 1LL*n*(k - 1));
        long long rem = s - k*b;

for(int i = 0; i < n; i++) {
    long long add = min(rem, k - 1);
    long long val = (i == 0 ? k*b : 0) + add;

    cout << val << " ";
    rem -= add;
}
cout << '\n';
    }

    return 0;
}