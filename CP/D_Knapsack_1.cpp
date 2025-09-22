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

ll f(int i, ll sum,ll w, vector<pair<ll, ll>> &v){
    if(i==v.size() || i<0 || w<=0){
        return sum;
    }

    ll take = f(i+1,sum+v[i].second,w-v[i].first,v);
    ll notTake = f(i+1,sum,w,v);

    return max(take ,notTake);

}

    void solve()
{
    int n,w;
    cin>>n>>w;

    vector<pair<ll,ll>> v(n);

    for(int i=0;i<n;i++){
        cin>>v[i].first;
        cin>>v[i].second;
    }
    // cout<<v[1].first<<nl;
    // cout<<v.size()<<nl;

    cout<<f(0,0,w,v)<<nl;;

          

}


signed main()
{
  subham;
 register ll testCase = 1;
//  cin>>testCase;
  while (testCase--)
  {
    solve();
  }
  return 0;
}
