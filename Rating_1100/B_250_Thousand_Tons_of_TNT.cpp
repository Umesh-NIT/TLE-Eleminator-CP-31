#include <bits/stdc++.h>
using namespace std;

vector<long long> ary(long long &n) {
    vector<long long> a(n);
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

        vector<long long> a = ary(n);

        vector<long long> pref(n);
        pref[0] = a[0];

        for (int i = 1; i < n; i++) {
            pref[i] = pref[i - 1] + a[i];
        }

        long long ans = 0;

        for (long long len = 1; len <= n; len++) {
            if (n % len != 0) continue;

            long long mn = LLONG_MAX;
            long long mx = LLONG_MIN;

            for (long long i = len - 1; i < n; i += len) {
                long long sum = pref[i];

                if (i >= len)
                    sum -= pref[i - len];

                mn = min(mn, sum);
                mx = max(mx, sum);
            }

            ans = max(ans, mx - mn);
        }

        cout << ans << '\n';
    }

    return 0;
}