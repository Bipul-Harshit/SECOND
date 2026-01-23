#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n, m;
        long long h;
        cin >> n >> m >> h;

        vector<long long> orig(n), cur(n);
        vector<int> last(n, -1);

        for (int i = 0; i < n; i++) {
            cin >> orig[i];
        }

        int ver = 0; // current version

        while (m--) {
            int b;
            long long c;
            cin >> b >> c;
            b--;

            long long val;
            if (last[b] == ver)
                val = cur[b];
            else
                val = orig[b];

            if (val + c > h) {
                // crash → reset lazily
                ver++;
            } else {
                cur[b] = val + c;
                last[b] = ver;
            }
        }

        // print final array
        for (int i = 0; i < n; i++) {
            if (last[i] == ver)
                cout << cur[i] << " ";
            else
                cout << orig[i] << " ";
        }
        cout << "\n";
    }

    return 0;
}
