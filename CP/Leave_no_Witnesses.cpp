#include <bits/stdc++.h>
#include <iostream>
using namespace std;

vector<bool> helper(int n, int m, string &b,char check)
{
    vector<bool> z(n + 1, false);

    for (int x = n; x >= 1; --x)
    {
        bool f = false;
        for (int k = 0; k < m; ++k)
        {
            if (!((x >> k) & 1))
            {
                int y = x | (1 << k);
                if (y <= n && z[y])
                {
                    f = true;
                    break;
                }
            }
        }
        if (f)
        {
            z[x] = true;
        }
        else
        {
            b[x - 1] = check;
            z[x] = true;
        }
    }
    return z;
}

vector<bool> helper2(int n,int m,string &c,char check){
    vector<bool> o(n + 1, false);
    for (int x = 1; x <= n; ++x)
    {

        

        bool f = false;
        for (int k = 0; k < m; ++k)
        {
            if ((x >> k) & 1)
            {
                int y = x ^ (1 << k);
                if (o[y])
                {
                    f = true;
                    break;
                }
            }
        }
        if (f)
        {
            o[x] = true;
        }
        else
        {
            c[x - 1] = check;
            o[x] = true;
        }
    }

    return o;
}

void solve()
{
    int n;
    cin >> n;
    string s;
    cin >> s;

    int m = 0;
    while ((1 << m) <= n)
        m++;

    string b(n, '1');

    vector<bool> z= helper(n,m,b,'0');

        string c(n, '0');
    vector<bool> o = helper2(n,m,c,'1');

 

    int ans = 0;
    for (int i = 0; i < n; ++i)
    {
        if (b[i] == '0' && c[i] == '1')
        {
            cout << -1 << '\n';
            return;
        }
        char t;
        if (b[i] == '0')
            t = '0';
        else if (c[i] == '1')
            t = '1';
        else
            t = s[i];
        if (s[i] != t)
            ans++;
    }

    cout << ans << '\n';
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--)
    {
        solve();
    }

    return 0;
}
