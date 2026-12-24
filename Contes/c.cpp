
#include <bits/stdc++.h>
using namespace std;
int countBits(int x) {
    int cnt = 0;
   while (x) {
        x = x & (x - 1);
        cnt++;
    }
    return cnt;
}
int firstSetBit(int x) {
    int pos = 0;
   while ((x & 1) == 0) {
        x >>= 1;
        pos++;
   }
    return pos;
}
int main() {
    int n;
    cin >> n;
    int N = 1 << n;
    int full = N - 1;
    vector<double> dp(N, 0.0);
    vector<double> ans(n, 0.0);
    dp[0] = 1.0;
    for (int mask = 0; mask < N; mask++) {
        int k = countBits(mask);
        if (k == n || dp[mask] == 0.0)
            continue;
        int empty = full ^ mask;
        double wait = 0.0;
        for (int i = 0; i < n; i++) {

            int rotated = (empty >> i) | (empty << (n - i));
            int d = firstSetBit(rotated);
           wait += d;
            int pos = (i + d) % n;
            int newMask = mask | (1 << pos);

            dp[newMask] += dp[mask] / n;
        }
        ans[k] += dp[mask] * wait / n;
    }
    cout << fixed << setprecision(10);
    for (auto it : ans) 
        cout << it << '\n';
    
    return 0;
}
