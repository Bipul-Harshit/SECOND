#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;
    while (t--) {
        long long s, k, m;
        cin >> s >> k >> m;

        // Number of flips before leaving
        long long f = m / k;
        long long rem = m % k;

        long long result;

        if (k > s) {
            // Sand always finishes before any flip matters
            result = max(0LL, s - m);
        } else {
            // Sand alternates between s and k
            long long sand_after_flips = (f % 2 == 0 ? s : k);
            result = max(0LL, sand_after_flips - rem);
        }

        cout << result << "\n";
    }

    return 0;
}
