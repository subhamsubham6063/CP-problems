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

void helper(int le, int r, string &s1, string &s2)
{
    vector<int>h(2506,0);
    le--,r--;
    l ans1=0;
    for(l i=le;i<=r;i++){
        h[s1[i]]++;
    }

    vector<int> h2(2506, 0);
    for (l i = le; i <= r; i++)
    {
        h2[s2[i]]++;
    }

    l ans2 = 0;
    for (char i = 'a'; i <= 'z'; i++)
    {
       ans2+= abs(h[i]-h2[i]);
    }
    cout<<ans2/2<<nl;
}

void solve ()
{

    l n,t;
    cin>>n>>t;
   register string s1,s2;
    cin>>s1>>s2;
    while (t--)
    {
        int le,r;
        cin>>le>>r;
        helper(le,r,s1,s2);
    }

          

}


signed main()
{
  subham;
 register ll testCase = 1;
  cin>>testCase;
  while (testCase--)
  {
    solve();
  }
  return 0;
}
