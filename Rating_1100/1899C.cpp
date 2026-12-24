#include <bits/stdc++.h>
using namespace std;

void input(vector<int>& a, int n) {
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
}

int main() {

    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;
        vector<int> a(n);
        input(a, n);
        long long maxSum = a[0]; 
        long long sum = a[0];
        for(int i = 1; i < n; i++){
            if(abs(a[i]) % 2 != abs(a[i - 1])% 2){
            sum += a[i];
            sum = max(sum, (long long) a[i]);
            }
            else sum = a[i];
            maxSum = max(maxSum, sum);
            if(sum < 0)sum = 0;
        }
        cout<<maxSum<<'\n';
    }

    return 0;
}