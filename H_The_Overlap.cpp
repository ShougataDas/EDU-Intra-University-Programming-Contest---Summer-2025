#ifndef ONLINE_JUDGE
#include "debug.hpp"
#define fileio      freopen("input.txt", "r", stdin); freopen("output.txt", "w", stdout);
#define debugio     freopen("debug.txt", "w", stderr);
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

#define fastio      ios_base::sync_with_stdio(0); cin.tie(0); cout.tie(0);
#define fraction    cout.unsetf(ios::floatfield); cout.precision(4); cout.setf(ios::fixed,ios::floatfield);
#define int         long long
#define endl        '\n'
#define yes         cout << "YES" << endl
#define no          cout << "NO" << endl
#define m1          cout << -1 << endl
#define gcd(a, b)   __gcd(a, b)
#define lcm(a, b)   ((a * b) / gcd(a, b))
#define ull         unsigned long long

template<typename T>
using ordered_set = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;

int MOD = 998244353;
const int MAX = 100000;
const double PI = acos(-1);

int dx[8] = {1, 0, -1, 0,  1, -1, -1,  1};
int dy[8] = {0, 1,  0, -1, 1,  1, -1, -1};

void solve() {
    double x, y, d;
    cin >> x >> y >> d;

    if(x + y <= d) {
        printf("%.8f\n", 0.0);
        return;
    }

    if(fabs(x - y) >= d) {
        double mn = min(x, y);
        double area = PI * mn * mn;
        printf("%.8f\n", area);
        return;
    }

    double angle1 = 2 * acos((x*x - y*y + d*d) / (2 * x * d));
    double angle2 = 2 * acos((y*y - x*x + d*d) / (2 * y * d));

    double area1 = 0.5 * x*x * (angle1 - sin(angle1));
    double area2 = 0.5 * y*y * (angle2 - sin(angle2));

    printf("%.8f\n", area1 + area2);
}

int32_t main() {
    fastio
    fileio
    debugio
    fraction
    int t = 1;
    cin >> t;
    while (t--) solve();

    // #ifndef ONLINE_JUDGE
    //     debug::printTime();
    // #endif
    return 0;
}