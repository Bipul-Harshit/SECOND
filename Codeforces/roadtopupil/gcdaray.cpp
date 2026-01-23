#include <bits/stdc++.h>
using namespace std;

bool oddly(long long x) {
    return x % 2 == 1;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;

        vector<long long> a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }

        // If any number is odd, answer is 2
        if (any_of(a.begin(), a.end(), oddly)) {
            cout << 2 << "\n";
            continue;
        }

        // Try x from 2 upwards
        long long ans = -1;
        for (long long x = 2; x <= 1e6; x++) {
            bool ok = false;
            for (long long v : a) {
                if (gcd(v, x) == 1) {
                    ok = true;
                    break;
                }
            }
            if (ok) {
                ans = x;
                break;
            }
        }

        cout << ans << "\n";
    }
    return 0;
}
