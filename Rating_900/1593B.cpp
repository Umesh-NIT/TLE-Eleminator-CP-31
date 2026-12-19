
#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        long long n;
        cin >> n;

        vector<int> a;

        while (n > 0) {
            a.push_back(n % 10);
            n /= 10;
        }

        vector<pair<int,int>> p = {
            {0,0}, {5,2}, {0,5}, {5,7}
        };

        int ans = INT_MAX;

        for (auto x : p) {
            int cnt = 0;
            int i = 0;

            // Find the rightmost digit
            while (i < a.size() && a[i] != x.first) {
                i++;
                cnt++;
            }

            if (i == a.size()) continue;

            i++;

            // Find the second required digit
            while (i < a.size() && a[i] != x.second) {
                i++;
                cnt++;
            }

            if (i == a.size()) continue;

            ans = min(ans, cnt);
        }

        cout << ans << '\n';
    }
}
