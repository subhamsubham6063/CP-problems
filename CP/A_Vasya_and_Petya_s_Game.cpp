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
#define error(args...)                       \
  {                                          \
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

vector<int> get_primes()
{
  int N = 1e6 + 1;
  vector<bool> isPrime(N + 1, true);
  isPrime[0] = isPrime[1] = false;

  vector<int> Primes;

  for (ll i = 2; i <= N; i++)
  {
    if (isPrime[i])
    {
      Primes.push_back(i);
      for (ll j = i * i; j <= N; j += i)
      {
        isPrime[j] = false;
      }
    }
    else
      continue;
  }
  return Primes;
}

void solve()
{

  ll n;
  cin >> n;
  vector<int> ans, primes = get_primes();

  for (l i = 0; i < primes.size(); i++)
  {
    ll cur = primes[i];
    while (cur <= n)
    {
      ans.push_back(cur);
      cur *= primes[i];
    }
  }

  cout << ans.size() << nl;
  for (auto it : ans)
    cout << it << ' ';
  cout << nl;
}

signed main()
{
  subham;
  register ll testCase = 1;
  // cin>>testCase;
  while (testCase--)
  {
    solve();
  }
  return 0;
}
