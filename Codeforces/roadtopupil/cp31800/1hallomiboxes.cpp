#include <bits/stdc++.h>
using namespace std;

int main()
{
    int t;
    cin>>t;
    while(t--){
       int n,k;
       cin>>n>>k;
       vector<long long> arr(n);
       for(int i=0;i<n;i++){
        cin>>arr[i];
       }

       if(n==1){
        cout<<"YES"<<"\n";
       }
       else {
        if(is_sorted(arr.begin(),arr.end())){
            cout<<"YES"<<"\n";
        }
        else if(k>=2){
            cout<<"YES"<<"\n";
        }
        else{
            cout<<"NO"<<"\n";
        }
       
    }}
}