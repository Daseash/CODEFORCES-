#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
 
    int answer = 0;
 
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            int x;
            cin >> x;
            if (x == 1) {
                answer = abs(i - 2) + abs(j - 2);
            }
        }
    }
 
    cout << answer << '
';
    return 0;
}