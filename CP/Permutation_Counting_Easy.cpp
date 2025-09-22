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
const int MOD = 998244353;
const int MAXN = 200000;

long long fact[MAXN + 1], invfact[MAXN + 1];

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

long long modpow(long long a, long long e)
{
    long long res = 1;
    while (e > 0)
    {
        if (e & 1)
            res = res * a % MOD;
        a = a * a % MOD;
        e >>= 1;
    }
    return res;
}

long long C(int n, int k)
{
    if (k < 0 || k > n)
        return 0;
    return fact[n] * invfact[k] % MOD * invfact[n - k] % MOD;
}

long long solve_case(int N)
{
    int a = N / 3;
    int b = (N + 2) / 3;
    int c = (N + 1) / 3;

    if (b + c == 0) return 0;

    long long total = 0;
    for (int r : {a - 1, a, a + 1})
    {
        if (r < 1)
            continue;
        int rem = a - (r - 1);
        if (rem < 0 || rem > 2)
            continue;

       l ends = C(2, rem);

        int low = max(0, r - c);
        int high = min(r, b);

        l ways = 0;
        for (int x = low; x <= high; x++)
        {
            int y = r - x;
           l compB = (x == 0 && b == 0 ? 1 : (x > 0 ? C(b - 1, x - 1) : 0));
            l compC = (y == 0 && c == 0 ? 1 : (y > 0 ? C(c - 1, y - 1) : 0));
            ways = (ways + C(r, x) * compB % MOD * compC) % MOD;
        }

        total = (total + ways * ends) % MOD;
    }

    return total * fact[a] % MOD * fact[b] % MOD * fact[c] % MOD;
}

void solve ()
{

    int N, k;
    cin >> N >> k;
    cout << solve_case(N) << "\n";
}


signed main()
{
    fact[0] = 1;
    for (int i = 1; i <= MAXN; i++)fact[i] = fact[i - 1] * i % MOD;

    invfact[MAXN] = modpow(fact[MAXN], MOD - 2);
    for (int i = MAXN; i > 0; i--)invfact[i - 1] = invfact[i] * i % MOD;

    subham;
    register ll testCase = 1;
    cin >> testCase;
    while (testCase--)
    {
        solve();
    }
  return 0;
}





