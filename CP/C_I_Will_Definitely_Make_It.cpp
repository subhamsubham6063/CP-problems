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

void solve()
{
    l n, k;
    cin >> n >> k;
    l a[n];
    for (l i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    int start = a[k];

    sort(a, a + n);
    if (start == a[n])
    {
        cout << "YES" << nl;

        rr
    }

    //  int x = *__lower_bound(a,a+n,start) ;
    l x;

    for (l i = 0; i < n; i++)
    {
        if (a[i] == start)
        {
            x = i;
            break;
        }
    }

    // 1 2 3 4 5 6 7 8 9
    l time = 1;
    for (l i = x; i < n; i++)
    {
        if (a[i + 1] - a[x] < time)
        {
            cout << "NO" << nl;
            rr
        }
        time++;
    }
    cout << "YES" << nl;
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
