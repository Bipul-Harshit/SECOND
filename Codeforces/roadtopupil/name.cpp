#include <bits/stdc++.h>
using namespace std;
int main()
{
    int t;
    cin >> t;
    while(t--){
        int n;
        cin>>n;
       vector<int> arr(n);
       for (size_t i = 0; i < n; i++)
       {
        cin >> arr[i];
       }

       int op = 0;
       int g =  arr[0];
    for (size_t i = 1; i < n; i++)
    {
       if(g>arr[i]){
        op++;
       } 
       g = max(g, arr[i]);
    }
         
    cout << op << endl;



    }
}