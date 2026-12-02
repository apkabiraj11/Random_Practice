#include <bits/stdc++.h>
// #include <ext/pb_ds/assoc_container.hpp>
// #include <ext/pb_ds/tree_policy.hpp>
using namespace std;
// using namespace __gnu_pbds;

#define ll long long int
#define ln '\n'
#define yes cout << "YES" << ln
#define no cout << "NO" << ln
const int N = 1e6 + 9, mod = 1e9 + 7;

vector<int> primes;

void sieve() {
    vector<bool> isPrime(1e8 + 1, true);

    isPrime[0] = isPrime[1] = false;

    for(int i = 2; 1LL * i * i <= 1e8; i++) {
        if(isPrime[i]) {
            for(int j = i * i; j <= 1e8; j += i) {
                isPrime[j] = false;
            }
        }
    }

    for(int i = 2; i < 1e8; i++) {
        if(isPrime[i])
            primes.push_back(i);
    }
}

void solve() {
    int n;
    cin >> n;

    vector<int> ar(n);

    for(int i = 0; i < n; i++)
        cin >> ar[i];

    for(int i = 0; i < n; i++) {
        auto it = lower_bound(primes.begin(), primes.end(), ar[i]);
        ar[i] = *it;
    }

    for(auto x : ar)
        cout << x << " ";
    cout << ln;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    sieve();

    int t = 1;
    cin >> t;

    while(t--) {
        solve();
    }

    return 0;
}

/**************

LEARNING IS FUN
SO ENJOY IT

***************/