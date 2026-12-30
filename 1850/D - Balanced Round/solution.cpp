#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;
 
void solve() {
    int n;
    long long k;
    cin >> n >> k;
 
    vector<long long> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
 
    sort(a.begin(), a.end());
 
    int cur = 1;
    int best = 1;
    for (int i = 1; i < n; ++i) {
        if (a[i] - a[i - 1] <= k) {
            ++cur;
        } else {
            cur = 1;
        }
        best = max(best, cur);
    }
 
    cout << (n - best) << '
';
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}