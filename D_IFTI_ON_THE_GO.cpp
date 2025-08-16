#ifndef ONLINE_JUDGE
#include "debugger.h"
#else
#define dbg(...)
#endif
#include <bits/stdc++.h>
#define int long long
#define ll long long
#define pii pair<ll, ll>
#define fastread()                \
    ios_base::sync_with_stdio(0); \
    cin.tie(0);                   \
    cout.tie(0);
using namespace std;
const int mod = 1e9 + 7;
void solve()
{
    int n, k, p;
    cin >> n >> k >> p;
    vector<int> a(n + 2);
    a[0] = 0;
    a[n + 1] = p;
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
    }
    int l = 0, r = p;
    int ans = -1;
    while (l <= r)
    {
        int mid = (l + r) / 2;
        int cnt = 0;
        int cur = 0;
        while (a[cur] < p)
        {
            int nxt = cur;
            while (nxt + 1 < n + 2 && a[nxt + 1] - a[cur] <= mid)
            {
                nxt++;
            }
            if (nxt == cur)
            {
                cnt = -1;
                break;
            }
            cur = nxt;
            if (a[cur] < p)
            {
                cnt++;
            }
        }
        if (cnt != -1 && cnt <= k)
        {
            ans = mid;
            r = mid - 1;
        }
        else
        {
            l = mid + 1;
        }
    }
    cout << ans << "\n";
}

int32_t main()
{
    fastread();
    int t = 1;
    cin >> t;
    while (t--)
    {
        solve();
    }

    return 0;
}