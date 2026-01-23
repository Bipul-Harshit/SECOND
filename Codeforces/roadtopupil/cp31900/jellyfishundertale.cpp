#include <bits/stdc++.h>
using namespace std;
int main()
{ int t;
cin >> t;
while(t--){
long long a,b,n;
cin>>a>>b>>n;
vector<long long> tools(n);
for (int i = 0; i < n; i++)
{
   cin>>tools[i];
}
long long time =0;
time+=b;
for (int i = 0; i < n;i++)
{
  time+=min(tools[i],a-1); 
}
cout<<time<<"\n";

}
}