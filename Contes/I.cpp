
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        int NEG = INT_MIN;
        vector<int> dp(n + 1, NEG);
        dp[0] = 0;

        int  maxi = 0;

        for (int i = 0; i < n; i++) {
            int x;
            cin >> x;
            int oldMaxi = maxi;
            if (dp[x - 1] != NEG) {
                dp[x] = max(dp[x], dp[x - 1]);
            }
            if (x == 1) {
                dp[1] = max(dp[1], oldMaxi);
            }
            else {
                dp[0] = max(dp[0], oldMaxi);
            }
            if (dp[x] != NEG) {
                maxi = max(maxi, dp[x] + x);
            }
            maxi = max(maxi, dp[0]);
        }
        cout << maxi << '\n';
    }

    return 0;
}
