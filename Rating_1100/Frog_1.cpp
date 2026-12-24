#include <bits/stdc++.h>
using namespace std;

void input(vector<int>& a, int n) {
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
}
int solve(vector<int>&arr, int ind, vector<int>&dp){
    int n = arr.size();
    if(ind == n - 1){
        return 0;
    }
    if(dp[ind] != INT_MAX)return dp[ind];
    //take 
    int take = INT_MAX, takenext = INT_MAX;
    if(ind + 1 < n)
    take = abs(arr[ind + 1] - arr[ind]) + solve(arr, ind + 1, dp);
    if(ind + 2 < n)
    takenext = abs(arr[ind + 2] - arr[ind]) + solve(arr, ind + 2, dp);

    return dp[ind] = min(take, takenext);
}
int main() {

   
        int n;
        cin >> n;
        vector<int> a(n);
        input(a, n);
        vector<int>dp(n + 1, INT_MAX);
        
        cout<<solve(a, 0, dp)<<'\n';
   
    return 0;
}