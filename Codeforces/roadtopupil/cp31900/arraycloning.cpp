#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while (t--) {
        int n;
        cin >> n;

        map<long long, int> hasho;
        for (int i = 0; i < n; i++) {
            long long temp;
            cin >> temp;
            hasho[temp]++;
        }
        if(hasho.size()==1){
            cout<<0<<"\n";
        }
        else{

        // move map to vector
        vector<pair<long long, int>> v(hasho.begin(), hasho.end());

        sort(v.begin(), v.end(),
             [](const pair<long long, int>& a, const pair<long long, int>& b) {
                 return a.second > b.second;
             });

        int no = v[0].second;   // highest frequency
        int count = 1;

        while (no < n) {
            int add = min(no, n - no);
            no += add;
            count += add;
            if (no < n) count++;
        }

        cout << count << "\n";
    }}
}
