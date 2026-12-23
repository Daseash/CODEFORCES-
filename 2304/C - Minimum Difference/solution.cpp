#include <bits/stdc++.h>
using namespace std;
 
using int64 = long long;
 
static int64 ceil_div(int64 a, int64 b) {
    if (a >= 0) return (a + b - 1) / b;
    return a / b;
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while (t--) {
        int64 n, s;
        cin >> n >> s;
 
        int64 minSum = n * (n + 1) / 2;
        if (s < minSum) {
            cout << -1 << '
';
            continue;
        }
 
        int64 L = n * (n - 1) / 2;
 
        auto feasible = [&](int64 R) -> bool {
            if (R < n - 1) return false;
 
            int64 U = n * R - L;
            int64 minA = max<int64>(1, ceil_div(s - U, n));
            int64 maxA = (s - L) / n;
            return minA <= maxA;
        };
 
        int64 low = 0, high = s;
        while (low < high) {
            int64 mid = low + (high - low) / 2;
            if (feasible(mid)) {
                high = mid;
            } else {
                low = mid + 1;
            }
        }
 
        int64 R = low;
        int64 U = n * R - L;
        int64 a = max<int64>(1, ceil_div(s - U, n));
        int64 B = s - n * a;
 
        vector<int64> b(n);
        for (int i = 0; i < n; ++i) {
            b[i] = i;
        }
 
        int64 extra = B - L;
        for (int i = (int)n - 1; i >= 0; --i) {
            int64 maxAllowed = (i == (int)n - 1 ? R : b[i + 1] - 1);
            int64 add = min(extra, maxAllowed - b[i]);
            b[i] += add;
            extra -= add;
        }
 
        for (int i = 0; i < n; ++i) {
            if (i) cout << ' ';
            cout << a + b[i];
        }
        cout << '
';
    }
 
    return 0;
}