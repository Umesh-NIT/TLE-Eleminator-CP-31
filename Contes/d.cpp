#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int m, k;
    cin >> m >> k;

    vector<int> count(m + 1, 0);
    vector<ll> mp(m);
    for (int i = 0; i < m; i++) {
        int a, b;
        cin >> a >> b;
        count[a]++;
        count[b]++;
        int p1 = min(a, b);
        int p2 = max(a, b);
        mp[i] = (ll)p1 * (m + 1) + p2;
    }
    vector<int> arr(m);
    for (int i = 1; i <= m; i++) {
        arr[i - 1] = count[i];
    }
    sort(arr.begin(), arr.end());
    sort(mp.begin(), mp.end());
    ll ans = 0;
    int low = 0;
    int high = m - 1;
    while (low < high) {
        if (arr[low] + arr[high] >= k) {
            ans += high - low;
            high--;
        }
        else {
            low++;
        }
    }
    int i = 0;
    while (i < m) {
        int j = i + 1;
        while (j < m && mp[i] == mp[j]) {
            j++;
        }
        int a = mp[i] / (m + 1);
        int b = mp[i] % (m + 1);
        int total = count[a] + count[b] - (j - i);
        if (count[a] + count[b] >= k && total < k) {
            ans--;
        }
        i = j;
    }
    cout << ans << '\n';

    return 0;
}