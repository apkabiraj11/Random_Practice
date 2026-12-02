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

void solve() {
    int n;
    cin >> n;

    vector<int> ar(n);
    ll total = 0;

    for(int i = 0; i < n; i++) {
        cin >> ar[i];
        total += (1LL << ar[i]);
    }

    sort(ar.begin(), ar.end());

    ll sum1 = 0;

    for(int i = n - 1; i >= 0; i--) {
        ll val = (1LL << ar[i]);

        if(sum1 + val <= total / 2)
            sum1 += val;
    }

    ll sum2 = total - sum1;

    cout << sum1 * sum2 << ln;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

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