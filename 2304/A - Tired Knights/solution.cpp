#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while (t--) {
        int n;
        cin >> n;
 
        vector<long long> a(n);
        for (long long &x : a) {
            cin >> x;
        }
 
        long long ans = LLONG_MIN;
        for (int i = 0; i < n; ++i) {
            int depth = (i == 0 || i == n - 1) ? 1 : 2;
            ans = max(ans, a[i] - depth);
        }
 
        cout << ans << '
';
    }
 
    return 0;
}