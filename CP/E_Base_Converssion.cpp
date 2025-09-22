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

void f(int n){

    if (n<=0){
        //cout<<nl;
        return;
        }

        f(n/2);
    cout<<(n&1);
    return;

}

void solve ()
{

          l n;
          cin>>n;
          f(n);

}


signed main()
{
  subham;
 register ll testCase = 1;
  cin>>testCase;
  while (testCase--)
  {
    solve();
    cout<<nl;
  }
  return 0;
}
