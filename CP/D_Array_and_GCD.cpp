// //                                         ॐ

// why my solution didn't got accepted

#include <bits/stdc++.h>
using namespace std;
#define l register int_fast64_t
#define ll int_fast64_t
#define subham ios_base::sync_with_stdio(false), cin.tie(NULL), cout.tie(NULL)
#define all(a) (a).begin(), (a).end()
#define nl "\n"
#define rr return;

using namespace std;

const int N = 6e6;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    vector<int> p, ip(N, 1);
    for (int i = 2; i < N; ++i)
    {
        if (!ip[i])
            continue;
        p.push_back(i);
        for (int j = i; j < N; j += i)
        {
            ip[j] = 0;
        }
    }
    l t;
    cin >> t;
    while (t--)
    {
        l n;
        cin >> n;
        vector<int> a(n);
        for (auto &x : a)
            cin >> x;
        sort(a.begin(), a.end(), greater<int>());
        l ans = 0;
        l suma = 0, sump = 0;
        for (l i = 0; i < n; ++i)
        {
            suma += a[i];
            sump += p[i];
            if (suma >= sump)
                ans = i + 1;
        }
        cout << n - ans << endl;
    }
}



// #define what_is(x) cerr << #x << " is " << x << endl;
// #define error(args...)                           \
//     {                                            \
//         string _s = #args;                       \
//         replace(_s.begin(), _s.end(), ',', ' '); \
//         stringstream _ss(_s);                    \
//         istream_iterator<string> _it(_ss);       \
//         err(_it, args);                          \
//     }

// void err(istream_iterator<string> it) {}
// template <typename T, typename... Args>
// void err(istream_iterator<string> it, T a, Args... args)
// {
//     cerr << *it << " = " << a << endl;
//     err(++it, args...);
// }


// vector<ll> calculatePrimes(){
//     ll N= 6e6;

//     vector<ll> p, ip(N, 1);
//     for (int i = 2; i < N; ++i)
//     {
//         if (!ip[i])
//             continue;
//         p.push_back(i);
//         for (int j = i; j < N; j += i)
//         {
//             ip[j] = 0;
//         }
//     }
//     return p;
// }

// void solve ()
// {
//     l n;
//     cin>>n;

//     ll a[n];
//     for(l i=0;i<n;i++)cin>>a[i];

//     sort(a,a+n);
//     reverse(a,a+n);
//     l coin=0;

//     ll N = 6e6;

//     vector<ll> primes, ip(N, 1);
//     for (int i = 2; i < N; ++i)
//     {
//         if (!ip[i])
//             continue;
//         primes.push_back(i);
//         for (int j = i; j < N; j += i)
//         {
//             ip[j] = 0;
//         }
//     }

//     int primeCounter = 0;
//     int idx = 0;
    
//     // while (idx<n){
//     //     // if()
//     //     if(a[idx]>=primes[idx])coin +=a[idx]-primes[idx];
//     //     else{
//     //         l needCoin = primes[idx] - a[idx];
//     //         if(coin>= needCoin) coin-=needCoin;
//     //         else{
//     //             break;
//     //         }
//     //     }
//     //     idx++;
//     // }

//     l sumOfArray = 0;
//     l sumOfPrimes = 0;
//     for(l i=0;i<n;i++){
//         sumOfArray+=a[i];
//         sumOfPrimes+=primes[i];
//         if(sumOfArray>=sumOfPrimes)idx++;
//     }
    


//           cout<<n-idx<<nl;

// }


// signed main()
// {
//   subham;
//  register ll testCase = 1;
//   cin>>testCase;
//   while (testCase--)
//   {
//     solve();
//   }
//   return 0;
// }
