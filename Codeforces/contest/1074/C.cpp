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
        for (auto &x : a) cin >> x;

        // Remove duplicates
        sort(a.begin(), a.end());
        a.erase(unique(a.begin(), a.end()), a.end());

        int best = 0, cur = 0;

        for (int i = 0; i < (int)a.size(); i++) {
            if (i == 0 || a[i] == a[i - 1] + 1) {
                cur++;
            } else {
                best = max(best, cur);
                cur = 1;
            }
        }

        best = max(best, cur);
        cout << best << '\n';
    }
    return 0;
}
