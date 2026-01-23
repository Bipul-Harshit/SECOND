#include <bits/stdc++.h>
using namespace std;

bool issorted(vector<long long> arr){
int n = arr.size();
if(n==0 || n==1){
    return true;
}
else{ int count =0;
    for(int i = 1 ; i<n;i++){ 
         if(arr[i]<arr[i-1]){
            count++;
         }
        
    }
    return count==0;
}
}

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
        if(issorted(arr)){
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
