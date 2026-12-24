#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n, k, q;
        cin >> n >> k >> q;

        int cnt = 0;
        long long res = 0;

        for (int i = 0; i < n; i++) {
            int a;
            cin >> a;

            if (a <= q) {
                cnt++;
            }
            else {
                if (cnt >= k) {
                    cnt = cnt - k + 1;
                    res += (1LL * cnt * (cnt + 1) / 2);
                }
                cnt = 0;
            }
        }

        if (cnt >= k) {
            cnt = cnt - k + 1;
            res += (1LL * cnt * (cnt + 1) / 2);
        }

        cout << res << '\n';
    }

    return 0;
}