//                                         ॐ
#include <bits/stdc++.h>
#include <fstream>
#include <thread>
#include <vector>
#include <mutex>
#include <cmath>
#include <algorithm>
using namespace std;
#define ll int_fast64_t
#define subham ios_base::sync_with_stdio(false), cin.tie(NULL), cout.tie(NULL)
#define nl "\n"

// Optimized prime checking function

int depth(vector<vector<ll>> &v){
    

}


bool is_prime(ll n)
{
    if (n <= 1)
        return false;
    if (n == 2)
        return true;
    if (n % 2 == 0)
        return false;
    for (ll i = 3; i * i <= n; i += 2)
    {
        if (n % i == 0)
            return false;
    }
    return true;
}

int main()
{
    subham;
    const ll limit = 10000000000000000;
    string filename = "primes.txt";

    // Determine number of threads
    unsigned int num_threads = thread::hardware_concurrency();
    if (num_threads == 0)
        num_threads = 1;

    // Results storage
    vector<vector<ll>> primeLists(num_threads);
    vector<thread> threads;

    // Calculate chunk size per thread
    ll chunk_size = (limit + num_threads - 1) / num_threads;

    // Create worker threads
    for (ll i = 0; i < num_threads; i++)
    {
        ll start = i * chunk_size + 1;
        ll end = min((i + 1) * chunk_size, limit);

        threads.emplace_back([start, end, &primeLists, i]
                             {
            vector<ll> localPrimes;
            for (ll num = start; num <= end; num++) {
                if (is_prime(num)) {
                    localPrimes.push_back(num);
                }
            }
            primeLists[i] = move(localPrimes); });
    }

    // Wait for all threads to finish
    for (auto &t : threads)
    {
        t.join();
    }

    // Write results to file
    ofstream outfile(filename);
    if (!outfile)
    {
        cerr << "Error creating output file: " << filename << endl;
        return 1;
    }

    for (const auto &primes : primeLists)
    {
        for (ll prime : primes)
        {
            outfile << prime << nl << nl; // Prime followed by blank line
        }
    }

    outfile.close();
    cout << "Generated " << filename << " with primes up to " << limit << endl;

    return 0;
}