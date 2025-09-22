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

void solve ()
{
    int ans =0,n;
    cin>>n;
    vector<int>v(n);
    for(auto &it:v)cin>>it;

    int i=0;
    while (i<n)
    {
            if(v[i]==1){
                ans++;
                i++;
                continue;
            }

            int temp = v[i];
            int sum=0;
            while (i<n)
            {
              sum++;
              if(v[i]!=temp || sum>temp)break;
              i++;   
            }
            if(sum == temp)ans++;
            
    }
    

    cout<<ans<<nl;
          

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
