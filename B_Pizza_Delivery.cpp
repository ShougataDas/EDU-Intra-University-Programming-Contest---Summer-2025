#ifndef ONLINE_JUDGE
#include "debug.hpp"
#define fileio                        \
    freopen("input.txt", "r", stdin); \
    freopen("output.txt", "w", stdout);
#define debugio freopen("debug.txt", "w", stderr);
#else
#define debug(x...)
#define fileio
#define debugio
#endif
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>

using namespace __gnu_pbds;
using namespace std;

#define fastio                    \
    ios_base::sync_with_stdio(0); \
    cin.tie(0);                   \
    cout.tie(0);
#define fraction                  \
    cout.unsetf(ios::floatfield); \
    cout.precision(4);            \
    cout.setf(ios::fixed, ios::floatfield);
#define int long long
#define endl '\n'
#define yes cout << "YES" << endl
#define no cout << "NO" << endl
#define m1 cout << -1 << endl
#define gcd(a, b) __gcd(a, b)
#define lcm(a, b) ((a * b) / gcd(a, b))
#define ull unsigned long long
#define tup tuple<int, int, int>

template <typename T>
using ordered_set = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;

int MOD = 998244353;
const int MAX = 100000;
const double PI = acos(-1);

int dx[8] = {1, 0, -1, 0, 1, -1, -1, 1};
int dy[8] = {0, 1, 0, -1, 1, 1, -1, -1};

const int N = 1e5 + 10;
const int INF = 1e18;
vector<pair<int, int>> g[N];

void dijkstra(int source, int destination)
{
    vector<vector<int>> distance(N, vector<int>(2, INF));
    set<tuple<int, int, int>> st;
    st.insert({0LL, source, 0LL});
    distance[source][0] = 0;
    while (st.size())
    {
        auto [distV, v, p] = *st.begin();
        st.erase(st.begin());

        for (auto child : g[v])
        {
            int childp = 1 - p;
            int childV = child.first;
            int wt = child.second;
            int new_cost = distV + (p == 0 ? wt : 2 * wt);
            // int new_cost = distV + wt;

            if (new_cost < distance[childV][childp])
            {
                distance[childV][childp] = new_cost;
                st.insert({new_cost, childV, childp});
            }
        }
    }
    cout << min(distance[destination][0], distance[destination][1]) << endl;
}

void solve()
{
    int n, m;
    cin >> n >> m;
    for (int i = 0; i < m; ++i)
    {
        int x, y, wt;
        cin >> x >> y >> wt;
        g[x].push_back({y, wt});
        g[y].push_back({x, wt});
    }
    int s, d;
    cin >> s >> d;
    dijkstra(s, d);
}

int32_t main()
{
    fastio
        fileio
            debugio
                fraction int t = 1;
    // cin >> t;
    while (t--)
        solve();

    // #ifndef ONLINE_JUDGE
    //     debug::printTime();
    // #endif
    return 0;
}