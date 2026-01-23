#include <bits/stdc++.h>
using namespace std;
bool eveni(int x){
return x%2==0;
}
bool oddly(int x){
    return x%2==1;
}
int main()
{
    int t;
    cin>>t;
    while(t--){
        int n;
      cin>> n;
      vector<int> a(n);
      for(int i = 0 ; i<n;i++){
        cin>>a[i];
        
    }
    if(any_of(a.begin() , a.end() ,eveni ) && any_of(a.begin() , a.end() ,oddly ))
    {
        sort(a.begin() , a.end());
    }
      
    for(int i = 0 ; i<n ; i++){
        cout<< a[i] << " ";
        cout<<"\n";
    }
      
     

    }
}