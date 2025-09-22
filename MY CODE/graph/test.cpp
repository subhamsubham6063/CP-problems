//                                         ॐ
#include <bits/stdc++.h>
using namespace std;
#define l register int_fast64_t
#define ll int_fast64_t
#define subham ios_base::sync_with_stdio(false), cin.tie(NULL), cout.tie(NULL)
#define all(a) (a).begin(), (a).end()
#define nl "\n"
#define rr return;

vector<int> solve_test_case(int N, int K, vector<tuple<int, int, int>> &constraints)
{
    vector<int> dflt{-1};

    
    vector<int> ans(N);
    for (int i = 0; i < N; i++)
    {
        ans[i] = i + 1;
    }


    bool valid = true;
    for (auto [L, R, m] : constraints)
    {
        L--;
        R--; 
        int min_val = *min_element(ans.begin() + L, ans.begin() + R + 1);
        if (min_val == m)
        {
            valid = false;
            break;
        }
    }

    if (valid)
        return ans;


    for (int i = 0; i < N; i++)
    {
        ans[i] = N - i;
    }

    valid = true;
    for (auto [L, R, m] : constraints)
    {
        L--;
        R--; 
        int min_val = *min_element(ans.begin() + L, ans.begin() + R + 1);
        if (min_val == m)
        {
            valid = false;
            break;
        }
    }

    if (valid) return dflt;

    
    return dflt;
}

void solve()
{

    int N, K;
    cin >> N >> K;

    vector<tuple<int, int, int>> constraints(K);
    for (int i = 0; i < K; i++)
    {
        int L, R, m;
        cin >> L >> R >> m;
        constraints[i] = {L, R, m};
    }

    vector<int> result = solve_test_case(N, K, constraints);

    for (int i = 0; i < result.size(); i++)
    {
        cout << result[i];
        if (i < result.size() - 1)
            cout << " ";
    }
    cout << "\n";
}

signed main()
{
    subham;
    ll testCase = 1;
      cin>>testCase;
    while (testCase--)
    {
        solve();
    }
    return 0;
}