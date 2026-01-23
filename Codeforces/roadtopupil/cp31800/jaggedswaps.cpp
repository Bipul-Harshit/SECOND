#include <bits/stdc++.h>
using namespace std;
int main()
{
     int t;
    cin>>t;
    while(t--){
    int n;
    cin>>n;
    vector<int> arr(n);
    for (size_t i = 0; i < n; i++)
    {    
        cin >>arr[i];
        /* code */
    }

    if(is_sorted(arr.begin() , arr.end())){
        cout << "Yes" << "\n";
    }
    else if(arr[0] != 1){
        cout << "No" <<"\n";
    }
    else{
        cout << "Yes" << "\n";
    }
 



}}