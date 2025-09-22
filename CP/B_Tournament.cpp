//                                         ॐ
#include <bits/stdc++.h>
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
    l n,j,k;
    cin>>n>>j>>k;
    l a[n];
    for(l i=0;i<n;i++) cin>>a[i];

    sort(a,a+n);

    l max_elem = a[n-1]; 
    l saving_ele = a[j-1];

    if(saving_ele != max_elem && k == 1)
        cout << "NO" << nl;
        else
            cout << "YES" << nl;

    // for(int i=0;i<k;i++){
    //     if(a[n-i-1]==j){
    //         cout<<"YES"<<nl;
    //         rr
    //     }
    // }

    // cout<<"NO"<<nl;

          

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
