#include <bits/stdc++.h>
using namespace std;
int main()
{ int t;
cin >> t;
while(t--){
long long n;
cin>>n;

long long count =  0 ;

for ( size_t i = 1; i <= n; i++)
{
  if(n%i!=0){
   break;
  }
  else{
    count++;
  }
}

cout<<count<<"\n";
}
}
