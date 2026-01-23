#include <bits/stdc++.h>
using namespace std;
int main()
{ int t;
cin >> t;
while(t--){
int n;
cin>>n;
vector<int> arr(n);
for (size_t i = 0; i < n; i++)
{
    cin>>arr[i];
}

int cont = 0;
int m = 0;
for (size_t i = 0; i < n; i++)
{
   if(arr[i]==0 ){
      m++;
      if(i!=n-1){
      continue;}
   }
   cont = max(cont,m);
   m=0;
}

cout<<cont<<"\n";


}
}