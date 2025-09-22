//                                         ॐ
#include <bits/stdc++.h>
#include <iostream>
using namespace std;
#define l register int_fast64_t
#define ll int_fast64_t
#define subham ios_base::sync_with_stdio(false), cin.tie(NULL), cout.tie(NULL)
#define all(a) (a).begin(), (a).end()
#define nl "\n"
#define rr return;

#define what_is(x) cerr << #x << " is " << x << endl;
#define error(args...)                           \
    {                                            \
        string _s = #args;                       \
        replace(_s.begin(), _s.end(), ',', ' '); \
        stringstream _ss(_s);                    \
        istream_iterator<string> _it(_ss);       \
        err(_it, args);                          \
    }

void err(istream_iterator<string> it) {}
template <typename T, typename... Args>
void err(istream_iterator<string> it, T a, Args... args)
{
    cerr << *it << " = " << a << endl;
    err(++it, args...);
}

int get_max(vector<vector<int>> &dp, int n)
{
    int ans = 0;
    for (int i = 0; i < n; i++)
    {
        ans = max(ans, max(dp[i][0], dp[i][1]));
    }
    return ans;
}

void fill_dp(int i, int j, int opposite_parity, int current_parity, vector<vector<int>> &dp)
{
    if (dp[j][opposite_parity] > 0)
    {
        dp[i][current_parity] = max(dp[i][current_parity], dp[j][opposite_parity] + 1);
    }
}

int find_longest_good_subsequence(const vector<int> &arr)
{
    int n = arr.size();
    if (n == 0)
        return 0;

    vector<vector<int>> dp(n, vector<int>(2, 0));

    for (int i = 0; i < n; i++)
    {
        int current_parity = arr[i] % 2;
        int opposite_parity = 1 - current_parity;

        dp[i][current_parity] = 1;

        for (int j = 0; j < i; j++)
        {
           fill_dp(i,j,opposite_parity,current_parity,dp);
        }
    }

    int ans = get_max(dp, n);

    return ans;
}

void solve()
{
    ll n;
    cin >> n;
    vector<int> arr(n);
    for (int i = 0; i < n; i++)
        cin >> arr[i];

    int result = find_longest_good_subsequence(arr);
    cout << result << "\n";
}

signed main()
{
    subham;
    register ll testCase = 1;
    cin >> testCase;
    while (testCase--)
    {
        solve();
    }
    return 0;
}
