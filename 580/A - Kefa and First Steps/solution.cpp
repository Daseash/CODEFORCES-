#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int n;
    cin >> n;
 
    vector<long long> a(n);
    for (long long &x : a) cin >> x;
 
    int best = 1, cur = 1;
 
    for (int i = 1; i < n; ++i) {
        if (a[i] >= a[i - 1]) {
            ++cur;
        } else {
            cur = 1;
        }
        best = max(best, cur);
    }
 
    cout << best << '
';
 
    return 0;
}