#include <bits/stdc++.h>
using namespace std;
long long k ;
int ans;
void f(long l , long r , int count){
    if(l<= k && k<=r){
      ans = count;
        return ;
        
    }
    if(r==1){
        return;
    }
    
    else{
        f(l/2 , (r+1)/2 , count+1);
    }
}
int main()
{ int t;
cin >> t;
while(t--){
long long n;
cin>>n>>k;
ans=-1;
if(k>n){
    cout<<-1<<"\n";
    continue;
}

f(n,n,0);
cout<<ans<<"\n";
}
}
