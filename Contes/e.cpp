
#include <bits/stdc++.h>
using namespace std;
using ll = long long;
int main() {
    int n;
    ll k;
    cin >> n >> k;
    vector<ll> value(n), decay(n);
    for (int i = 0; i < n; i++)
        cin >> value[i];
    for (int i = 0; i < n; i++)
        cin >> decay[i];
    vector<pair<ll, ll>> lines;
    for (int i = 0; i < n; i++) {
        lines.push_back({-decay[i], value[i]});
    }
    lines.push_back({0, 0});
    sort(lines.begin(), lines.end());
    vector<pair<ll, ll>> uniqueLines;

for (int i = 0; i < (int)lines.size();) {
    int j = i;
    while (j < (int)lines.size() &&
           lines[j].first == lines[i].first) {
        j++;
    }
    uniqueLines.push_back(lines[j - 1]);
    i = j;
}
    vector<pair<ll, ll>> hull;
    vector<ll> start;
    for (auto p : uniqueLines) {
        ll firstHour = 0;
        while (!hull.empty()) {
            ll m1 = hull.back().first;
            ll b1 = hull.back().second;
            ll m2 = p.first;
            ll b2 = p.second;
            ll numerator = b1 - b2;
            ll denominator = m2 - m1;
            if (numerator > 0)
                firstHour = (numerator + denominator - 1) / denominator;
            else
                firstHour = 0;
            if (firstHour <= start.back()) {
                hull.pop_back();
                start.pop_back();
            }            else {
                break;
            }
        }
        if (hull.empty())
            firstHour = 0;

        hull.push_back(p);
        start.push_back(firstHour);
    }
    ll ans = 0;

    for (int i = 0; i < (int)hull.size(); i++) {
        ll l = max(0LL, start[i]);
        ll r = k - 1;
        if (i + 1 < (int)hull.size())
            r = min(r, start[i + 1] - 1);
        if (l > r)
            continue;
        ll m = hull[i].first;
        ll b = hull[i].second;
        ll first = m * l + b;
        ll last = m * r + b;
        ll cnt = r - l + 1;
        ans += cnt * (first + last) / 2;
    }
    cout << ans << '\n';
    return 0;
}
