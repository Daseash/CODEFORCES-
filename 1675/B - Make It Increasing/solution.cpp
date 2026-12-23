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
        for (long long &x : a) cin >> x;
 
        long long ops = 0;
        bool possible = true;
 
        for (int i = n - 2; i >= 0; --i) {
            while (a[i] >= a[i + 1]) {
                if (a[i] == 0) {
                    possible = false;
                    break;
                }
                a[i] /= 2;
                ++ops;
            }
            if (!possible) break;
        }
 
        cout << (possible ? ops : -1) << '
';
    }
 
    return 0;
}