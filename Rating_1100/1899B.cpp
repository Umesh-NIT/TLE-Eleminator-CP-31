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
        long long n, x;
        cin >> n >> x;
        vector<long long> a = ary(n);
        sort(a.begin(), a.end());
        long long l = a[n - 1];
        long long r = a[n - 1] + x;
        long long height = l;
        while (l <= r) {
            long long mid = l + (r - l) / 2;
            long long water = 0;
            for (long long i = 0; i < n; i++) {
                if (mid > a[i]) {
                    water += mid - a[i];
                }
            }
            if (water <= x) {
                height = mid;
                l = mid + 1;
            }
            else {
                r = mid - 1;
            }
        }
        cout << height << '\n';
    }
    return 0;
}