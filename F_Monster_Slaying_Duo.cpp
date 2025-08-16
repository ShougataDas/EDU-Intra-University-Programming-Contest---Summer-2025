#ifndef ONLINE_JUDGE
#include "debugger.h"
#define io_files                      \
    freopen("input.txt", "r", stdin); \
    freopen("output.txt", "w", stdout)
#else
#define dbg(...)
#define io_files
#endif
#include <bits/stdc++.h>
using namespace std;
#define int long long
#define endl '\n'
#define mod 1000000007
const int inf = 9e18;
const int N = 5e3 + 10;

int f(int i, int j, vector<int> &v, vector<vector<int>> &dp)
{
    if (i < 0)
        return 0;
    dbg(i);
    if (dp[i][j] != -1)
        return dp[i][j];
    if (j == 3)
    {
        return dp[i][j] = f(i - 1, 0, v, dp);
    }
    else
    {
        return dp[i][j] = max(f(i - 1, 0, v, dp), f(i - 1, j + 1, v, dp) + v[i]);
    }
}

void solve(int cx)
{
    int n;
    cin >> n;
    vector<int> v(n);
    vector<vector<int>> dp(n, vector<int>(4, -1));
    for (int i = 0; i < n; i++)
    {
        cin >> v[i];
    }
    cout << f(n - 1, 0, v, dp) << endl;
}

int tc = 1;

int32_t main()
{
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    io_files;
    if (tc)
    {
        int t;
        cin >> t;
        for (int i = 1; i <= t; i++)
            solve(i);
    }
    else
        solve(0);
    return 0;
}