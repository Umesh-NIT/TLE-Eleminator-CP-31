
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        long long n, x;
        cin >> n >> x;

        vector<long long> a, b, c;

        a.push_back(0);
        b.push_back(0);
        c.push_back(0);

        long long val;

        for (int i = 0; i < n; i++) {
            cin >> val;
            long long curr = a.back() | val;
            if (curr != a.back())
                a.push_back(curr);
        }

        for (int i = 0; i < n; i++) {
            cin >> val;
            long long curr = b.back() | val;
            if (curr != b.back())
                b.push_back(curr);
        }

        for (int i = 0; i < n; i++) {
            cin >> val;
            long long curr = c.back() | val;
            if (curr != c.back())
                c.push_back(curr);
        }

        bool or1 = false;

        for (int i = 0; i < a.size(); i++) {
            for (int j = 0; j < b.size(); j++) {
                for (int k = 0; k < c.size(); k++) {
                    if ((a[i] | b[j] | c[k]) == x) {
                        or1 = true;
                        break;
                    }
                }
                if (or1) break;
            }
            if (or1) break;
        }

        cout << (or1 ? "Yes" : "No") << '\n';
    }

    return 0;
}
