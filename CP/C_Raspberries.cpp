//                                         ॐ
#include <bits/stdc++.h>
using namespace std;
#define l register int_fast64_t
#define ll int_fast64_t
#define subham ios_base::sync_with_stdio(false), cin.tie(NULL), cout.tie(NULL)
#define all(a) (a).begin(), (a).end()
#define nl "\n"
#define rr return;


int solve (vector<int> &a,int k)
{
    int low = a[0];
    int high = a[1];
    int mid;
    while (low <high)
    {
         mid = (low+high)/2;

        if(low<mid){
            low= mid+1;
        }else{
            high= mid-1;
        }
    }
    // cout<<mid<<nl;
    return mid-1;
    
}


void solve(){

    int n;
    cin>>n;
    vector<int> a(n);
    // a= {4,7,9,10};
    for(auto &i: a){
        cin>>i;
    }
    int k;
    cin>>k;
    cout<<solve(a,k)<<nl;
    return;
}


// void solve()
// {

//     ll n, k;
//     cin >> n >> k;
//     vector<ll> a(n);
//     for (ll i = 0; i < n; i++)
//     {
//         cin >> a[i];
//     }

//     if (k == 2)
//     {
//         ll mini = 1;
//         for (ll i = 0; i < n; i++)
//         {

//             mini = min((k - ((a[i]) % 2)), mini);
//             if (a[i] % 2 == 0)
//             {
//                 mini = 0;
//             }
//         }
//         cout << mini << nl;
//         return;
//     }
//     else if (k == 3)
//     {
//         ll mini = 2;
//         for (ll i = 0; i < n; i++)
//         {

//             mini = min((k - ((a[i]) % 3)), mini);
//             if (a[i] % 3 == 0)
//             {
//                 mini = 0;
//             }
//         }
//         cout << mini << nl;
//         return;
//     }
//     else if (k == 5)
//     {
//         ll mini = 4;
//         for (ll i = 0; i < n; i++)
//         {

//             mini = min((k - ((a[i]) % 5)), mini);
//             if (a[i] % 5 == 0)
//             {
//                 mini = 0;
//             }
//         }
//         cout << mini << nl;
//         return;
//     }
//     else
//     {
//         ll mini = 2, two = 0;
//         for (ll i = 0; i < n; i++)
//         {
//             if (a[i] % 2 == 0)
//             {
//                 two++;
//             }
//             mini = min((k - ((a[i]) % 4)), mini);
//             if (a[i] % 4 == 0)
//             {
//                 mini = 0;
//             }
//             // k- (a[i] % k);
//         }

//         if (two >= 2)
//         {
//             mini = 0;
//         }

//         if (two == 1)
//         {
//             mini = min((ll)1, mini);
//         }

//         cout << mini << nl;
//         return;
//     }

//     // cout<<mini<<nl;
// }

signed main()
{
    subham;
    ll testCase = 1;
    cin >> testCase;
    while (testCase--)
    {
        solve();
    }
    return 0;
}