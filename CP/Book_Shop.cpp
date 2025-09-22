//                                         ॐ
#include <bits/stdc++.h>
using namespace std;
#define l register int_fast64_t
#define ll int_fast64_t
#define subham ios_base::sync_with_stdio(false), cin.tie(NULL), cout.tie(NULL)
#define all(a) (a).begin(), (a).end()
#define nl "\n"
#define rr return;
ll x, n = 1;
vector<ll> books(n), pages(n);
// ll a[(ll)(1e8)];
vector<ll>dp (1000001, -1);
// vector<ll>v(10000, -1);

void solve()
{
    int n, k;
    cin >> n >> k;
    vector<int> prices(n);
    vector<int> pages(n);
    for (auto &x : prices)
        cin >> x;
    for (auto &x : pages)
        cin >> x;

    vector<vector<long long>> dp(n, vector<long long>(k + 1, 0));
    for (int j = 0; j < n; j++)
    {
        for (int i = 1; i <= k; i++)
        {
            if (i >= prices[j])
            {
                if (j > 0)
                {
                    dp[j][i] = max(dp[j - 1][i], pages[j] + dp[j - 1][i - prices[j]]);
                }
                else
                {
                    dp[j][i] = max(1LL * pages[j], 0LL);
                }
            }
            else if (j > 0)
            {
                dp[j][i] = dp[j - 1][i];
            }
        }
    }
    cout << dp[n - 1][k] << endl;
}


    ll
    f(ll idx, ll price)
{
    if (price > x)
        return -1e9;

    if (idx == n)
        return 0;

    if (dp[idx] != -1)
        return dp[idx];

    ll take = pages[idx] + f(idx + 1, price + books[idx]);
    ll dont_take = f(idx + 1, price);
    return dp[idx] = max(take, dont_take);
}

// void solve()
// {
//     // l n,x;
//     cin >> n >> x;

//     books.resize(n);
//     for (auto &it : books)cin >> it;

//     pages.resize(n);
//     for (auto &it : pages) cin >> it;

//     cout << f(0, 0) << nl;
// }

signed main()
{
    subham;
    register ll testCase = 1;
    //   cin>>testCase;
    while (testCase--)
    {
        solve();
    }
    return 0;
}