#include <bits/stdc++.h>
using namespace std;

int main()
{ int t;
cin >> t;
while(t--){
    int n;
    cin>>n;
    bool f = false;
    vector<long long> arr(n);
    for (int i = 0; i < n; i++)
    {
        cin>>arr[i];
    }
    int count =0;
    for (int i = n-2; i >= 0  ;i-- ){
        while (arr[i+1]<=arr[i] && arr[i]>0)
        { arr[i]/=2;
            count++;
            
            /* code */
        }

        if(arr[i]==arr[i+1]){
            f=true;
            break;
        }
        
    }
  
    
    if(f){
        cout<<-1<<"\n";
    }
    else{
        cout<<count<<"\n";
    }
    
    
}




}