#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;
 
void solve() {
    int n, k;
    long long p;
    cin >> n >> k >> p;
 
    vector<long long> a(n);
    for (int i = 0; i < n; ++i) {
        cin >> a[i];
    }
 
    sort(a.begin(), a.end());
 
    long long total_joy = 0;
    int i = 0;
 
    // Process full groups of size k from smallest to largest
    while (i + k <= n) {
        long long block_sum = 0;
        for (int j = 0; j < k; ++j) {
            block_sum += a[i + j];
        }
        total_joy += max(p, block_sum);
        i += k;
    }
 
    // Eat any remaining (< k) grapefruits fresh
    while (i < n) {
        total_joy += a[i];
        ++i;
    }
 
    cout << total_joy << '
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