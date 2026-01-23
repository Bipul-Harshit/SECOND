#include <bits/stdc++.h>
using namespace std;
bool ise(int x){
    return x%2==0;
}
int main()
{ int t;
cin >> t;
while(t--){
long long n,k;
long long x;
cin>>n>>k>>x;
long long maxsum =(n%2==0)?((n/2)*(n+1)):(((n+1)/2)*n);
long long minsumkk =(k%2==0)?((k/2)*(k+1)):(((k+1)/2)*k);
long long minsumk =0;
if((!ise(n) && !ise(k)) ||(ise(n) && ise(k)) ){
    minsumk = ((n-k)/2) * (n-k+1);
}
else {
    minsumk= (n-k) *((n-k+1)/2);
}
long long maxsumk = maxsum-minsumk;



if(maxsum<x) puts("No");
else{
    
    if(minsumkk<=x && x<=maxsumk){
      puts("Yes");
    }
    else{
        puts("No");
    }
}
}
}