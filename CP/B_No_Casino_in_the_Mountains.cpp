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

         ll n,k;
         cin>>n>>k;
         l a[n];
         for(l i=0;i<n;i++)cin>>a[i]; 
         
         l ans=0,cnt=0;
         bool t=1;

         for (l i = 0; i < n; i++){
            if(!a[i])cnt++;
            else{
                cnt=0;
            }

            if(cnt==k){
                ans++;
                cnt=0;
                i++;
            }
         }

             //  for(l i=0;i<n;i++){
             //     if(a[i]==0 && i+k<n){
             //         l j;
             //         for(j=i;j<=i+k;j++){
             //             if(a[j])break;
             //         }
             //         //cout<<a[j]<<" ";
             //         i=j+1;
             //         // i++;
             //         ans++;
             //     }
             //  }

             cout << ans << nl;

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
