#include <iostream>
#include <vector>
#include <algorithm>
 
using namespace std;
 
void solve() {
    int n;
    cin >> n;
    vector<long long> h(n);
    for (int i = 0; i < n; ++i) {
        cin >> h[i];
    }
 
    sort(h.begin(), h.end());
 
    vector<long long> left_part, mid_part, right_part;
    int i = 0;
    while (i < n) {
        int j = i;
        while (j < n && h[j] == h[i]) {
            ++j;
        }
        int cnt = j - i;
        long long val = h[i];
 
        // First occurrence goes to the left (strictly increasing)
        left_part.push_back(val);
 
        // Second occurrence (if any) goes to the right (will be reversed -> strictly decreasing)
        if (cnt >= 2) {
            right_part.push_back(val);
        }
 
        // Any additional copies go in the middle
        for (int extra = 2; extra < cnt; ++extra) {
            mid_part.push_back(val);
        }
 
        i = j;
    }
 
    long long ans_k = static_cast<long long>(left_part.size()) + static_cast<long long>(right_part.size());
    cout << ans_k << '
';
 
    for (long long x : left_part) {
        cout << x << ' ';
    }
    for (long long x : mid_part) {
        cout << x << ' ';
    }
    for (int idx = static_cast<int>(right_part.size()) - 1; idx >= 0; --idx) {
        cout << right_part[idx] << (idx == 0 ? "" : " ");
    }
    cout << '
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