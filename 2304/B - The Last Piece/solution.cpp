#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int t;
    cin >> t;
 
    while (t--) {
        string s;
        cin >> s;
 
        long long x = 1;
        bool possible = true;
 
        for (int i = (int)s.size() - 1; i >= 0; --i) {
            if (s[i] == 'S') {
                // Kept piece was shorter: eaten piece must be at least x + 1.
                x = 2 * x + 1;
            } else {
                // Kept piece was longer: need x >= 2 so an eaten piece can exist.
                if (x == 1) {
                    possible = false;
                    break;
                }
                x = x + 1;
            }
        }
 
        cout << (possible ? x : -1) << '
';
    }
 
    return 0;
}