#include <bits/stdc++.h>
#include <iostream>
using namespace std;

unordered_map<long long, long long> memoH, memoF;

// Equivalent of Python's h(m)
long long h(long long m)
{
    if (m <= 0)
        return 0;
    if (memoH.count(m))
        return memoH[m];

    int k = 63 - __builtin_clzll(m); // bit_length() - 1
    long long L = 1LL << k;

    return memoH[m] = h(L - 1) + h(m - L) + L;
}

// Equivalent of Python's f(n)
long long f(long long n)
{
    if (n <= 1)
        return 0;
    if (memoF.count(n))
        return memoF[n];

    int k = 63 - __builtin_clzll(n); // bit_length() - 1
    long long L = 1LL << k;
    long long p = n - L;
    long long delta = (p == 0 ? 1 : 0);

    return memoF[n] = f(L - 1) + h(p) + L + delta;
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    while (T--)
    {
        long long N;
        cin >> N;
        cout << f(N) << "\n";
    }
    return 0;
}
