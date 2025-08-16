#ifndef ONLINE_JUDGE
#include "debugger.h"
#else
#define dbg(...)
#endif
#include <bits/stdc++.h>
#define int long long
#define ll long long
#define pii pair<ll, ll>
#define endl '\n'
#define yes cout << "YES" << endl
#define no cout << "NO" << endl
#define cyes cout << "Yes" << endl
#define cno cout << "No" << endl
#define minus cout << -1 << endl
#define fastread()                \
    ios_base::sync_with_stdio(0); \
    cin.tie(0);                   \
    cout.tie(0);
#define fraction()                \
    cout.unsetf(ios::floatfield); \
    cout.precision(7);            \
    cout.setf(ios::fixed, ios::floatfield);
using namespace std;
const int mod = 1e9 + 7;
const double PI = acos(-1);
const double eps = 1e-9;

void solve(int cx)
{
    int n, q;
    cin >> n >> q;
    vector<int> a(n);
    vector<int> pre_even(n + 2, 0);
    vector<int> pre_odd(n + 2, 0);
    int sum_parity = 0;
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    for (int i = 0; i <= n; i++)
    {
        int pp = (i == 0) ? 0 : a[i - 1];
        pp %= 2;
        sum_parity += pp;
        sum_parity %= 2;
        pre_even[i + 1] = pre_even[i];
        pre_odd[i + 1] = pre_odd[i];
        if (sum_parity == 0)
            pre_even[i + 1]++;
        else
            pre_odd[i + 1]++;
    }
    while (q--)
    {
        int l, r;
        cin >> l >> r;
        int even_count = pre_even[r + 1] - pre_even[l - 1];
        int odd_count = pre_odd[r + 1] - pre_odd[l - 1];
        int ans = (even_count * (even_count - 1)) / 2 + (odd_count * (odd_count - 1)) / 2;
        cout << ans << endl;
    }
}
int tc = 0;

int32_t main()
{
    fastread();
    // fraction();
    if (tc)
    {
        int t;
        cin >> t;
        for (int i = 1; i <= t; i++)
        {
            solve(i);
        }
    }
    else
    {
        solve(0);
    }

    return 0;
}