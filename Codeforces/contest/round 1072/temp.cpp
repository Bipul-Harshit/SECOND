#include <bits/stdc++.h>
using namespace std;
int main()
{ int t;
cin >> t;
while(t--){
long n,k;
cin>>n>>k;
long long l = 0 ; 
long long r = n ; 
int count = 0;
while(l<r){
    long long mid = (r-l)/2 +l;
    if(mid <= k && mid+1<= k ){
       cout<< count << "\n";
       break;
    }
    else if(mid>)
    
}
}
}