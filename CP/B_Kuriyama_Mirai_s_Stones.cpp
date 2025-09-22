//                                         ॐ
#include <bits/stdc++.h>
using namespace std;
#define l register int_fast64_t
#define ll int_fast64_t
#define subham ios_base::sync_with_stdio(false), cin.tie(NULL), cout.tie(NULL)
#define all(a) (a).begin(), (a).end()
#define nl "\n"
#define rr return;


void solve ()
{

          ll n;
            cin>>n;
            vector<ll> a(n+1),b(n+1);

            for(int i=1;i<n+1;i++)
            {
                cin>>a[i];
            }

            ll m;
            cin>>m;

        
            b=a;
            sort(all(b));

            for (int i = 1; i < n+1; i++)
            {
                a[i] += a[i - 1];
                b[i] += b[i - 1];
            
            }

            while (m--)
            {
                ll ty , lf,rg;
                cin>>ty>>lf>>rg;
                if (ty == 1)
                {
                    cout << a[rg] - a[lf - 1] << nl;
                }
                else
                {
                    cout << b[rg] - b[lf - 1] << nl;
                }
            }
            


        }


signed main()
{
  subham;
 register ll testCase = 1;
//   cin>>testCase;
  while (testCase--)

  {
    solve();
  }
  return 0;
}