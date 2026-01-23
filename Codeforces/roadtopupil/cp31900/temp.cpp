#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;
    while (t--) {
        long long a, b, n;
        cin >> a >> b >> n;

        vector<long long> tools(n);
        for (int i = 0; i < n; i++) {
            cin >> tools[i];
        }

        sort(tools.begin(), tools.end()); // REQUIRED

        long long time = 0;

        for (int i = 0; i < n; i++) {
            if (b >= a) break;

            long long new_b = min(a, b + tools[i]);

            if (new_b > b) {
                time++;     // using tool costs 1 second
                b = new_b;
            }
        }

        time += b; // remaining time before explosion
        cout << time << "\n";
    }
    return 0;
}
