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

// template <typename T>
// using ordered_set = tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;
// Functions:
// 1. find_by_order(k) -> returns iterator to the k-th element (0-indexed)
// 2. order_of_key(x) -> returns number of elements strictly smaller than x


void solve() {
    int n, k;
    cin>> n >> k;
    vector<int>ar(n);
    for(int i = 0; i < n;i++)
    	cin >> ar[i];
    sort(ar.begin(),ar.end());
    vector<int>ans;
    for(int i = n - k; i < n; i++){
    	ans.push_back(ar[i]);
    }
    for(int i= n - k - 1; i >= 0; i--){
    	ans.push_back(ar[i]);
    }

    ll sum = ans[0];
    k--;
    for(int i = 1;i < n; i++){
    	if(sum <= (1LL*ans[i] * i))
    		k--;
    	sum += ans[i];
    }
    if(k != 0){
    	no;
    	return;
    }

    yes;
    for(auto x : ans)
    	cout << x << " ";
    cout << ln;


}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    cin >> t;
    // int casee = 1;
    while(t--) {
        // cout << "Case " << casee << ": ";
        solve();
        // casee++;
    }

    return 0;
}

/**************

LEARNING IS FUN
SO ENJOY IT 

***************/

